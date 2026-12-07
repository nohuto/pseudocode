/*
 * XREFs of ndisFInvokeCancelDirectOidRequest
 * Callers:
 *     ndisDoCancelDirectOidRequest
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_q
 */

NTSTATUS __fastcall ndisFInvokeCancelDirectOidRequest(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  NTSTATUS result; // eax

  v2 = *(_QWORD *)(a1 + 16);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0xCu,
      (LPGUID)&WPP_37210d7308e93eba942d1cae1437c40c_Traceguids,
      a1);
  }
  result = (*(__int64 (__fastcall **)(_QWORD, __int64))(v2 + 312))(*(_QWORD *)(a1 + 24), a2);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    return WPP_RECORDER_SF_q(
             WPP_GLOBAL_Control->AutoLogContext,
             4u,
             0xBu,
             0xDu,
             (LPGUID)&WPP_37210d7308e93eba942d1cae1437c40c_Traceguids,
             a1);
  }
  return result;
}
