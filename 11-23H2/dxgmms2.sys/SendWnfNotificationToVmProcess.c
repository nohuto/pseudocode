/*
 * XREFs of SendWnfNotificationToVmProcess
 * Callers:
 *     ?SendWnfNotificationToProcess@VIDMM_GLOBAL@@KAJPEAVVIDMM_PROCESS@@PEBU_WNF_STATE_NAME@@PEAXK@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall SendWnfNotificationToVmProcess(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, const _WNF_STATE_NAME *, __int64))DxgCoreInterface[81])(
           a1,
           &WNF_DX_VIDMM_TRIM_NOTIFICATION,
           24LL);
}
