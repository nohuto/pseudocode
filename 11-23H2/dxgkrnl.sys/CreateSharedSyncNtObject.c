/*
 * XREFs of ?CreateSharedSyncNtObject@@YAJDW4_HMGRENTRY_TYPE@@IPEAXPEAU_OBJECT_ATTRIBUTES@@DPEAPEAX@Z
 * Callers:
 *     DxgkCreateBundleObjectInternal
 *     DxgkShareObjectsInternal
 *     DxgkWslShareObjects
 * Callees:
 *     ??0DXGHANDLETABLELOCKSHARED@@QEAA@PEAVDXGPROCESS@@@Z
 *     ??0DXGSYNCOBJECTLOCK@@QEAA@QEAVDXGGLOBAL@@_N@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireShared@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?AddReference@DXGSYNCOBJECT@@QEAAJXZ
 *     ?DxgkSharedSyncObjectObDeleteProcedure@@YAXPEAX@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 *     ?Release@DXGSYNCOBJECTLOCK@@QEAAXXZ
 *     ?VmBusSendCreateNtSharedObject@DXG_GUEST_GLOBAL_VMBUS@@QEAAIPEAVDXGPROCESS@@IPEAVDXGSYNCOBJECT@@PEAVDXGDEVICESYNCOBJECT@@PEAVDXGRESOURCE@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall CreateSharedSyncNtObject(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        DXGSYNCOBJECT *a4,
        __int64 a5,
        char a6,
        _QWORD *a7)
{
  int v7; // ebx
  __int64 v8; // r12
  int v10; // esi
  struct DXGPROCESS *Current; // r13
  struct DXGGLOBAL *Global; // rax
  __int64 v13; // rcx
  __int64 v14; // r9
  unsigned int v15; // ecx
  unsigned int v16; // eax
  __int64 v17; // r8
  __int64 v18; // rsi
  struct DXGDEVICESYNCOBJECT *v19; // rsi
  _DWORD *v20; // rsi
  PVOID v21; // rdx
  __int64 result; // rax
  int v23; // edx
  __int64 v24; // r8
  int v25; // edx
  struct DXGGLOBAL *v26; // rax
  int NtSharedObject; // eax
  struct DXGRESOURCE *v28; // [rsp+30h] [rbp-39h]
  __int64 v29; // [rsp+38h] [rbp-31h]
  __int64 v30; // [rsp+40h] [rbp-29h]
  PVOID Object; // [rsp+60h] [rbp-9h] BYREF
  struct DXGDEVICESYNCOBJECT *v32; // [rsp+68h] [rbp-1h]
  _BYTE v33[8]; // [rsp+70h] [rbp+7h] BYREF
  char v34; // [rsp+78h] [rbp+Fh]
  _BYTE v35[24]; // [rsp+80h] [rbp+17h] BYREF
  char v36; // [rsp+B8h] [rbp+4Fh]

  v36 = a1;
  v7 = 0;
  v8 = a3;
  Object = 0LL;
  v10 = a2;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  if ( !Current )
  {
    v7 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context. Returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
LABEL_47:
    v21 = Object;
    if ( Object )
    {
      if ( (*((_DWORD *)Current + 106) & 0x10) != 0 )
      {
        DxgkSharedSyncObjectObDeleteProcedure((struct DXGSYNCOBJECT **)Object, (__int64)Object, v17);
      }
      else
      {
        ObfDereferenceObject(Object);
      }
      v21 = 0LL;
    }
    goto LABEL_21;
  }
  v32 = 0LL;
  Global = DXGGLOBAL::GetGlobal();
  DXGSYNCOBJECTLOCK::DXGSYNCOBJECTLOCK((DXGSYNCOBJECTLOCK *)v33, Global, 0);
  DXGSYNCOBJECTLOCK::AcquireShared((DXGSYNCOBJECTLOCK *)v33);
  if ( a4 )
  {
    goto LABEL_14;
  }
  DXGHANDLETABLELOCKSHARED::DXGHANDLETABLELOCKSHARED((DXGHANDLETABLELOCKSHARED *)v35, Current);
  v15 = *((_DWORD *)Current + 74);
  v16 = ((unsigned int)v8 >> 6) & 0xFFFFFF;
  if ( v10 == 11 )
  {
    if ( v16 >= v15 )
    {
      goto LABEL_5;
    }
    v18 = *((_QWORD *)Current + 35);
    if ( (((unsigned int)v8 >> 25) & 0x60) != (*(_BYTE *)(v18 + 16LL * v16 + 8) & 0x60) )
    {
      goto LABEL_5;
    }
    if ( (*(_DWORD *)(v18 + 16LL * v16 + 8) & 0x2000) != 0 )
    {
      goto LABEL_5;
    }
    v23 = *(_DWORD *)(v18 + 16LL * v16 + 8) & 0x1F;
    if ( !v23 )
    {
      goto LABEL_5;
    }
    if ( v23 != 11 )
    {
      WdLogSingleEntry1(2LL, 316LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
      goto LABEL_5;
    }
    v19 = *(struct DXGDEVICESYNCOBJECT **)(v18 + 16LL * v16);
    v32 = v19;
    if ( !v19 )
    {
LABEL_5:
      v7 = -1073741811;
      WdLogSingleEntry2(3LL, v8, -1073741811LL);
LABEL_6:
      DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v35);
      goto LABEL_45;
    }
    a4 = (DXGSYNCOBJECT *)*((_QWORD *)v19 + 4);
  }
  else if ( v16 < v15
         && (v24 = *((_QWORD *)Current + 35),
             (((unsigned int)v8 >> 25) & 0x60) == (*(_BYTE *)(v24 + 16LL * v16 + 8) & 0x60))
         && (*(_DWORD *)(v24 + 16LL * v16 + 8) & 0x2000) == 0
         && (v25 = *(_DWORD *)(v24 + 16LL * v16 + 8) & 0x1F) != 0 )
  {
    if ( v10 == v25 )
    {
      a4 = *(DXGSYNCOBJECT **)(v24 + 16LL * v16);
    }
    else
    {
      WdLogSingleEntry1(2LL, 316LL);
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL, 0LL);
      a4 = 0LL;
    }
  }
  else
  {
    a4 = 0LL;
  }
  if ( !a4 )
  {
    goto LABEL_5;
  }
  if ( (*((_DWORD *)a4 + 51) & 2) == 0 )
  {
    _InterlockedIncrement(&dword_1C01410B4);
    v7 = -1073741811;
    WdLogSingleEntry2(2LL, (__int64)a4, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot share object: Shared sync object 0x%I64x does not use NT security sharing. Returning 0x%I64x.",
      (__int64)a4,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_6;
  }
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v35);
LABEL_14:
  if ( (*((_DWORD *)Current + 106) & 0x10) != 0 )
  {
    Object = operator new[](0x10uLL, 0x4B677844u, POOL_FLAG_PAGED);
    v20 = Object;
    if ( Object )
    {
      goto LABEL_17;
    }
    WdLogSingleEntry1(6LL, 435LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate DXGSHAREDSYNCOBJECT",
      435LL,
      0LL,
      0LL,
      0LL,
      0LL);
    v7 = -1073741801;
LABEL_40:
    if ( Object )
    {
      WdLogSingleEntry1(1LL, 441LL);
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pObject == NULL", 441LL, 0LL, 0LL, 0LL, 0LL);
    }
    WdLogSingleEntry2(3LL, (__int64)Current, v7);
    goto LABEL_45;
  }
  LOBYTE(v14) = a6;
  LOBYTE(v13) = v36;
  LODWORD(v30) = 0;
  LODWORD(v29) = 0;
  LODWORD(v28) = 16;
  v7 = ObCreateObject(v13, (__int64)g_pDxgkSharedSyncObjectType, a5, v14, 0LL, (__int64)v28, v29, v30, (__int64)&Object);
  if ( v7 < 0 )
  {
    goto LABEL_40;
  }
  v20 = Object;
LABEL_17:
  DXGSYNCOBJECT::AddReference(a4);
  v20[2] = 0;
  *(_QWORD *)v20 = a4;
  if ( (*((_DWORD *)a4 + 71) & 2) != 0 )
  {
    v26 = DXGGLOBAL::GetGlobal();
    NtSharedObject = DXG_GUEST_GLOBAL_VMBUS::VmBusSendCreateNtSharedObject(
                       *((DXG_GUEST_GLOBAL_VMBUS **)v26 + 214),
                       Current,
                       v8,
                       a4,
                       v32,
                       0LL);
    v20[2] = NtSharedObject;
    if ( !NtSharedObject )
    {
      WdLogSingleEntry1(2LL, 467LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"VmBusSendCreateNtSharedObject failed",
        467LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v7 = -1073741823;
LABEL_45:
      if ( v34 )
      {
        DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v33);
      }
      goto LABEL_47;
    }
  }
  if ( v34 )
  {
    DXGSYNCOBJECTLOCK::Release((DXGSYNCOBJECTLOCK *)v33);
  }
  v21 = Object;
LABEL_21:
  result = (unsigned int)v7;
  *a7 = v21;
  return result;
}
