/*
 * XREFs of ?ReportUploadEvent@StateModelCounters@UsageAnalyzer@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@34@K@Z @ 0x1800DEDC0
 * Callers:
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180040758 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z @ 0x1800DEE2C (--$SafeAddInplace@G@Math@Utils@Diagnostics@Microsoft@@SAGAEAGG@Z.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters::ReportUploadEvent(
        Microsoft::Diagnostics::UsageAnalyzer::StateModelCounters *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2,
        unsigned int a3)
{
  bool v3; // r10
  __int64 v4; // r9
  int v5; // r11d
  float v6; // xmm1_4
  char v7; // r10

  v3 = a3 > 1 && (*((_BYTE *)a2 + 641) & 0x10) == 0;
  Microsoft::Diagnostics::Utils::Math::SafeAddInplace<unsigned short>((char *)this + 2 * v3 + 36, 1LL);
  v6 = FLOAT_1_0;
  if ( v7 )
    v6 = 1.0 / (float)v5;
  *(float *)(v4 + 32) = v6 + *(float *)(v4 + 32);
}
