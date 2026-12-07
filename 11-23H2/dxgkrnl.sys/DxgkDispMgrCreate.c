/*
 * XREFs of DxgkDispMgrCreate
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGDISPLAYMANAGEROBJECT@@QEAA@_N@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?reset@?$auto_rc@VDXGDISPLAYMANAGEROBJECT@@@@QEAAXPEAVDXGDISPLAYMANAGEROBJECT@@@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkDispMgrCreate(ULONG64 a1)
{
  ULONG64 v2; // rcx
  DXGDISPLAYMANAGEROBJECT *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r9
  DXGDISPLAYMANAGEROBJECT *v6; // rbx
  int v7; // eax
  __int64 v8; // r14
  PVOID v9; // r14
  NTSTATUS inserted; // eax
  _QWORD *v11; // rdx
  const wchar_t *v13; // r9
  PHANDLE Handle; // [rsp+28h] [rbp-60h]
  __int64 v15; // [rsp+30h] [rbp-58h]
  __int64 v16; // [rsp+38h] [rbp-50h]
  ACCESS_MASK DesiredAccess[4]; // [rsp+50h] [rbp-38h]
  HANDLE v18; // [rsp+60h] [rbp-28h] BYREF
  PVOID Object; // [rsp+98h] [rbp+10h] BYREF
  ReferenceCounted *v20; // [rsp+A0h] [rbp+18h] BYREF

  v18 = 0LL;
  v2 = a1 + 24;
  if ( v2 < a1 || v2 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  *(_OWORD *)DesiredAccess = *(_OWORD *)a1;
  v18 = *(HANDLE *)(a1 + 16);
  v3 = (DXGDISPLAYMANAGEROBJECT *)operator new[](0xC0uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v3 )
  {
    v6 = DXGDISPLAYMANAGEROBJECT::DXGDISPLAYMANAGEROBJECT(v3, DesiredAccess[3] & 1);
  }
  else
  {
    v6 = 0LL;
  }
  v20 = v6;
  if ( !v6 || !*((_BYTE *)v6 + 64) )
  {
    WdLogSingleEntry1(6LL, 776LL);
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to allocate memory for DXGDISPLAYMANAGEROBJECT",
      776LL,
      0LL,
      0LL,
      0LL,
      0LL);
    LODWORD(v8) = -1073741801;
    goto LABEL_15;
  }
  Object = 0LL;
  LODWORD(v16) = 0;
  LODWORD(v15) = 208;
  LODWORD(Handle) = 16;
  LOBYTE(v5) = 1;
  LOBYTE(v4) = 1;
  v7 = ObCreateObject(
         v4,
         (__int64)g_pDxgkDisplayManagerObjectType,
         *(__int64 *)DesiredAccess,
         v5,
         0LL,
         (__int64)Handle,
         v15,
         v16,
         (__int64)&Object);
  v8 = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry1(2LL, v7);
    v13 = L"Failed to create NT object for display manager (0x%I64x)";
LABEL_19:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v13, v8, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_15;
  }
  *(_OWORD *)Object = 0LL;
  v9 = Object;
  if ( *((_QWORD *)v6 + 9) )
  {
    WdLogSingleEntry1(1LL, 562LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_Object == nullptr", 562LL, 0LL, 0LL, 0LL, 0LL);
  }
  *((_QWORD *)v6 + 9) = v9;
  v20 = 0LL;
  *(_QWORD *)Object = v6;
  inserted = ObInsertObject(Object, 0LL, DesiredAccess[2], 0, 0LL, &v18);
  v8 = inserted;
  if ( inserted < 0 )
  {
    WdLogSingleEntry1(2LL, inserted);
    v13 = L"Failed to create NT handle for display manager object (0x%I64x)";
    goto LABEL_19;
  }
  v11 = (_QWORD *)(a1 + 16);
  if ( a1 + 16 >= MmUserProbeAddress )
  {
    v11 = (_QWORD *)MmUserProbeAddress;
  }
  *v11 = v18;
LABEL_15:
  auto_rc<DXGDISPLAYMANAGEROBJECT>::reset(&v20, 0LL);
  return (unsigned int)v8;
}
