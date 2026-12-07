/*
 * XREFs of ndisFInvokeDirectOidRequestComplete
 * Callers:
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_qDq
 *     WPP_RECORDER_SF_qDqD
 */

NTSTATUS __fastcall ndisFInvokeDirectOidRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  unsigned int v4; // ebp
  int v5; // esi
  NTSTATUS result; // eax
  __int64 v9; // r8
  __int64 v10; // [rsp+30h] [rbp-38h]
  char v11[4]; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+40h] [rbp-28h]

  v3 = *(_QWORD *)(a1 + 16);
  v4 = a3;
  v5 = *(_DWORD *)(a2 + 32);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v12 = a3;
    *(_DWORD *)v11 = *(_DWORD *)(a2 + 32);
    WPP_RECORDER_SF_qDqD(
      WPP_GLOBAL_Control->AutoLogContext,
      a2,
      a3,
      0xEu,
      (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
      a1,
      *(_DWORD *)v11,
      a2,
      v12);
  }
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(v3 + 304))(*(_QWORD *)(a1 + 24), a2, v4);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v10) = v5;
    return WPP_RECORDER_SF_qDq(
             WPP_GLOBAL_Control->AutoLogContext,
             4u,
             v9,
             0xFu,
             (LPGUID)&WPP_405c908af2143fed945d9a560d683c7b_Traceguids,
             a1,
             v10,
             a2);
  }
  return result;
}
