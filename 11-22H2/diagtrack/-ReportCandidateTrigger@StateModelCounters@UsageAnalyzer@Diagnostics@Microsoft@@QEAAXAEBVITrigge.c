/*
 * XREFs of ?ReportCandidateTrigger@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x1800E2CF8
 * Callers:
 *     ?ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVITriggerInst@23@K_K3@Z @ 0x180137AA8 (-ReportCandidateTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@AEAV-$shared_ptr@$$.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportCandidateTrigger(
        Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        int a3)
{
  bool v4; // r10
  unsigned int v5; // eax
  int v6; // ecx
  float v7; // xmm1_4

  v4 = (unsigned int)a3 > 1 && (*((_BYTE *)a2 + 697) & 0x10) == 0;
  v5 = *((_DWORD *)this + v4 + 5);
  v6 = v5 + 1;
  if ( v5 + 1 < v5 )
    v6 = -1;
  *((_DWORD *)this + v4 + 5) = v6;
  v7 = FLOAT_1_0;
  if ( v4 )
    v7 = 1.0 / (float)a3;
  *((float *)this + 7) = v7 + *((float *)this + 7);
  if ( (*((_BYTE *)a2 + 696) & 8) != 0 )
    ++*((_WORD *)this + 20);
}
