/*
 * XREFs of ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x14007E4E0
 * Callers:
 *     ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ @ 0x14000ADD0 (-RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ.c)
 *     ?GetRegValueOrDefault@@YAJPEBG0KPEAK@Z @ 0x14000AF10 (-GetRegValueOrDefault@@YAJPEBG0KPEAK@Z.c)
 *     ??R?$__func@V_lambda_6166c63e326ec22a386edc375e0b06c9_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x140033900 (--R-$__func@V_lambda_6166c63e326ec22a386edc375e0b06c9_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 *     ?GetShellNameFromRegistry@@YAJPEAGIW4ConfigScope@@@Z @ 0x14007E120 (-GetShellNameFromRegistry@@YAJPEAGIW4ConfigScope@@@Z.c)
 *     ?HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z @ 0x14008A7B8 (-HandleSessionBusyOptions@@YAJPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKK@Z.c)
 *     ?EscalateScenario@CTraceCollector@@QEAAJK_N@Z @ 0x140098C7C (-EscalateScenario@CTraceCollector@@QEAAJK_N@Z.c)
 *     OOBE::CompleteTime::SetAsCurrentTime @ 0x1400A1D10 (OOBE--CompleteTime--SetAsCurrentTime.c)
 *     ?SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z @ 0x1400AC738 (-SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z.c)
 * Callees:
 *     ??$ReportFailure_Win32@$00@details@wil@@YAJPEAXIPEBD110K@Z @ 0x14007D974 (--$ReportFailure_Win32@$00@details@wil@@YAJPEAXIPEBD110K@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_Win32(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  return wil::details::ReportFailure_Win32<1>((__int64)this, a2, a3, (__int64)a4, v5, retaddr, v6);
}
