/*
 * XREFs of ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x140061A28
 * Callers:
 *     GetSidStringFromToken @ 0x140006980 (GetSidStringFromToken.c)
 *     ?Initialize@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJK@Z @ 0x140019008 (-Initialize@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJK@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x140031530 (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z @ 0x140031798 (-GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z.c)
 *     ?DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z @ 0x1400821D8 (-DownloadLatestSettingsForNamespace2@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHHI@Z.c)
 *     ?EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG2AEAVAutoEscalationResultsList@123@@Z @ 0x140082694 (-EscalateScenarioEx@UtcApiWrapper@Diagnostics@Microsoft@@QEAAJPEBG0HHW4__MIDL_UtcApiStructures_0.c)
 * Callees:
 *     ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z @ 0x14005F4B0 (--$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-18h]
  const char *retaddr; // [rsp+38h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHr<1>(this, a2, a3, a4, v5, retaddr);
}
