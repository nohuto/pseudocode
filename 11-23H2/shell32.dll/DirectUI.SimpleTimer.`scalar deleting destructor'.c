/*
 * XREFs of ??_GSimpleTimer@DirectUI@@QEAAPEAXI@Z
 * Callers:
 *     ??$SafeDelete@VSimpleTimer@DirectUI@@@CopyTileAnimationUtils@@YAXPEAPEAVSimpleTimer@DirectUI@@@Z
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 */

void **__fastcall DirectUI::SimpleTimer::`scalar deleting destructor'(void **this)
{
  DirectUI::SimpleTimer::Stop((DirectUI::SimpleTimer *)this);
  operator delete(this[1]);
  operator delete(this);
  return this;
}
