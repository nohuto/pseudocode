/*
 * XREFs of ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800EAB14
 * Callers:
 *     ??YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800EA9B4 (--YStateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x180157E54 (-ReportScenarioFinished@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedS.c)
 *     ?ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z @ 0x180158060 (-ReportScenarioApplyTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N1@Z.c)
 *     ?ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N_KK@Z @ 0x1802EDF94 (-ReportEscalation@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@_N_KK@Z.c)
 *     ?ReportScenarioAgedOut@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VAgeOutReason@23@@Z @ 0x1802EE34C (-ReportScenarioAgedOut@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VAgeOutReas.c)
 *     ?ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x1802EE54C (-ReportScenarioThrottled@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z.c)
 *     ?ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@GK@Z @ 0x1802EE638 (-ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>(
        unsigned __int16 *a1,
        unsigned __int16 a2)
{
  unsigned int v2; // r8d
  unsigned __int16 v3; // r8
  __int64 result; // rax

  v2 = *a1;
  if ( v2 + a2 < v2 )
  {
    result = 0xFFFFLL;
    *a1 = -1;
  }
  else
  {
    v3 = a2 + v2;
    *a1 = v3;
    return v3;
  }
  return result;
}
