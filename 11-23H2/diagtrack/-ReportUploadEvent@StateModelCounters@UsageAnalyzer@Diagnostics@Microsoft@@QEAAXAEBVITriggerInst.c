/*
 * XREFs of ?ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@GK@Z @ 0x1802EE638
 * Callers:
 *     ?ReportFinalizeTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18011EB34 (-ReportFinalizeTrigger@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z.c)
 * Callees:
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800EAB14 (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportUploadEvent(
        Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        unsigned __int16 a3,
        unsigned int a4)
{
  unsigned __int8 v4; // r11
  int v5; // ebx
  int v6; // r9d
  __int64 v7; // r10
  char v8; // r11
  float v9; // xmm1_4

  v4 = 1;
  v5 = a3;
  if ( a4 <= 1 || (*((_BYTE *)a2 + 697) & 0x10) != 0 )
    v4 = 0;
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((unsigned __int16 *)this + v4 + 18, a3);
  if ( v8 )
    v9 = (float)v5 / (float)v6;
  else
    v9 = FLOAT_1_0;
  *(float *)(v7 + 32) = v9 + *(float *)(v7 + 32);
}
