/*
 * XREFs of KiIsPrcbThread
 * Callers:
 *     KiAdjustRescheduleContextForParking
 *     KiDeferGroupSchedulingPreemption
 *     KiDirectSwitchThread
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiGroupSchedulingGenerationEnd
 *     KiParkCurrentProcessor
 *     KiScheduleThreadToRescheduleContext
 *     KiSearchForNewThreadOnProcessor
 *     KiUpdateThreadHgsFeedback
 * Callees:
 *     <none>
 */

bool __fastcall KiIsPrcbThread(__int64 a1)
{
  return a1 && *(_UNKNOWN **)(a1 + 544) == &KiInitialProcess;
}
