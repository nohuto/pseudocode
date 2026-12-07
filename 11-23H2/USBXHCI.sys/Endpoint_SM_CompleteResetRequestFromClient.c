/*
 * XREFs of Endpoint_SM_CompleteResetRequestFromClient
 * Callers:
 *     Endpoint_SM_OkToCompleteEndpointResetRequest
 *     ESM_CompletingResetRequestWhenEndpointNotHalted
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_ddqd
 */

__int64 __fastcall Endpoint_SM_CompleteResetRequestFromClient(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rdi
  int v6; // [rsp+20h] [rbp-38h]

  _InterlockedAnd((volatile signed __int32 *)(a1 + 32), 0xFFFFFF7F);
  v3 = *(_DWORD *)(a1 + 288);
  v4 = *(_QWORD *)(a1 + 280);
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_DWORD *)(a1 + 288) = 259;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ddqd(*(PVOID *)(a1 + 80), 4u, a3, 0x73u, v6);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
           WdfDriverGlobals,
           v4,
           v3);
}
