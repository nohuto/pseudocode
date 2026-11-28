/*
 * XREFs of ??$_Construct_in_place@Vrecursive_mutex@std@@$$V@std@@YAXAEAVrecursive_mutex@0@@Z @ 0x180239784
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x18023E4D0 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 * Callees:
 *     <none>
 */

struct _Mtx_internal_imp_t *__fastcall std::_Construct_in_place<std::recursive_mutex,>(struct _Mtx_internal_imp_t *a1)
{
  return std::_Mutex_base::_Mutex_base(a1, 256);
}
