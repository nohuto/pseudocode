/*
 * XREFs of ndisInvokeDirectOidRequestComplete
 * Callers:
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qDqd
 *     WPP_RECORDER_SF_qq
 */

NTSTATUS __fastcall ndisInvokeDirectOidRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  unsigned int v4; // esi
  NTSTATUS result; // eax
  int v8; // [rsp+30h] [rbp-38h]
  char v9[4]; // [rsp+40h] [rbp-28h]

  v3 = *(_QWORD *)(a1 + 24);
  v4 = a3;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v9 = a3;
    v8 = *(_DWORD *)(a2 + 32);
    WPP_RECORDER_SF_qDqd(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      a3,
      0xCu,
      (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
      a1,
      v8,
      a2,
      *(_DWORD *)v9);
  }
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v3 + 776))(*(_QWORD *)(a1 + 32), a2, v4);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    return WPP_RECORDER_SF_qq(
             WPP_GLOBAL_Control->AutoLogContext,
             4u,
             0xBu,
             0xDu,
             (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
             a1,
             a2);
  }
  return result;
}
