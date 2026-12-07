/*
 * XREFs of ?CreateSourceObject@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IPEAU_OBJECT_ATTRIBUTES@@KPEAPEAX@Z
 * Callers:
 *     DxgkDispMgrTargetOperation
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNSOURCEMODE@@@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?SetNtObjectPointer@DXGDISPLAYMANAGERSOURCEOBJECT@@QEAAXPEAUDXGDISPLAYMANAGEROBJECT_CONTAINER@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::CreateSourceObject(
        DXGDISPLAYMANAGEROBJECT *this,
        struct _LUID a2,
        int a3,
        struct _OBJECT_ATTRIBUTES *a4,
        ACCESS_MASK DesiredAccess,
        PHANDLE a6)
{
  DXGDISPLAYMANAGERSOURCEOBJECT *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r9
  unsigned int v13; // edi
  DXGDISPLAYMANAGERSOURCEOBJECT *v14; // rsi
  int v15; // eax
  int v16; // ebp
  __int64 v17; // rbx
  __int64 v18; // rdx
  const wchar_t *v19; // r9
  NTSTATUS inserted; // eax
  PHANDLE Handle; // [rsp+28h] [rbp-50h]
  __int64 v23; // [rsp+30h] [rbp-48h]
  __int64 v24; // [rsp+38h] [rbp-40h]
  PVOID Object; // [rsp+50h] [rbp-28h] BYREF
  DXGDISPLAYMANAGERSOURCEOBJECT *v26; // [rsp+58h] [rbp-20h] BYREF

  v10 = (DXGDISPLAYMANAGERSOURCEOBJECT *)operator new[](0x70uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v13 = 0;
  v14 = v10;
  if ( !v10 )
  {
    v26 = 0LL;
    goto LABEL_8;
  }
  *((_QWORD *)v10 + 1) = 0LL;
  *((_QWORD *)v10 + 2) = 0LL;
  *(_QWORD *)v10 = &DXGDISPLAYMANAGERSOURCEOBJECT::`vftable';
  *((_QWORD *)v10 + 3) = 0LL;
  *((struct _LUID *)v10 + 4) = a2;
  *((_QWORD *)v10 + 6) = this;
  *((_DWORD *)v10 + 10) = a3;
  *((_BYTE *)v10 + 56) = 1;
  *((_QWORD *)v10 + 9) = 0LL;
  *((_QWORD *)v10 + 10) = 0LL;
  *((_QWORD *)v10 + 11) = 0LL;
  *((_DWORD *)v10 + 24) = 0;
  *((_DWORD *)v10 + 25) = 80;
  *((_DWORD *)v10 + 26) = 1;
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
  v26 = v10;
  if ( !*((_BYTE *)v10 + 56) )
  {
LABEL_8:
    v17 = 329LL;
    WdLogSingleEntry1(6LL, 329LL);
    v18 = 262145LL;
    v19 = L"Failed to allocate DXGDISPLAYMANAGERSOURCEOBJECT";
    v16 = -1073741801;
    goto LABEL_9;
  }
  LOBYTE(v12) = 1;
  LODWORD(v24) = 0;
  LODWORD(v23) = 128;
  LOBYTE(v11) = 1;
  LODWORD(Handle) = 16;
  Object = 0LL;
  v15 = ObCreateObject(
          v11,
          (__int64)g_pDxgkDisplayManagerObjectType,
          (__int64)a4,
          v12,
          0LL,
          (__int64)Handle,
          v23,
          v24,
          (__int64)&Object);
  v16 = v15;
  if ( v15 < 0 )
  {
    v17 = v15;
    WdLogSingleEntry1(2LL, v15);
    v18 = 0x40000LL;
    v19 = L"Failed to create NT object for display manager (0x%I64x)";
LABEL_9:
    DxgkLogInternalTriageEvent(0LL, v18, 0xFFFFFFFFLL, v19, v17, 0LL, 0LL, 0LL, 0LL);
    v13 = v16;
    goto LABEL_10;
  }
  *(_OWORD *)Object = 0LL;
  DXGDISPLAYMANAGERSOURCEOBJECT::SetNtObjectPointer(v14, (struct DXGDISPLAYMANAGEROBJECT_CONTAINER *)Object);
  v26 = 0LL;
  *((_QWORD *)Object + 1) = v14;
  inserted = ObInsertObject(Object, 0LL, DesiredAccess, 0, 0LL, a6);
  v16 = inserted;
  if ( inserted < 0 )
  {
    v17 = inserted;
    WdLogSingleEntry1(2LL, inserted);
    v18 = 0x40000LL;
    v19 = L"Failed to create NT handle for display manager source object (0x%I64x)";
    goto LABEL_9;
  }
LABEL_10:
  auto_ptr<DMMVIDPNSOURCEMODE>::~auto_ptr<DMMVIDPNSOURCEMODE>((__int64 (__fastcall ****)(_QWORD, __int64))&v26);
  return v13;
}
