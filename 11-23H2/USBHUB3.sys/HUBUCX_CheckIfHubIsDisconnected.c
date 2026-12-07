/*
 * XREFs of HUBUCX_CheckIfHubIsDisconnected
 * Callers:
 *     HUBPDO_EvtDeviceSurpriseRemoval
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall HUBUCX_CheckIfHubIsDisconnected(__int64 a1)
{
  return (*(__int64 (__fastcall **)(_QWORD))(a1 + 544))(*(_QWORD *)(a1 + 248));
}
