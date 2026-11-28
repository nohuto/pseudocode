/*
 * XREFs of ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z @ 0x1801B7722
 * Callers:
 *     ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z @ 0x1803F3824 (--$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x180405F6C (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x1801B8B42 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void **__fastcall DirectUI::SimpleTimer::`scalar deleting destructor'(void **this)
{
  DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)this);
  operator delete(this[1]);
  operator delete(this);
  return this;
}
