/*
 * XREFs of LayerHasFqbn @ 0x1C01512F4
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C01509F4 (IndicateAleSuccessAudit.c)
 *     IndicateAnalysisDropAudit @ 0x1C0150E88 (IndicateAnalysisDropAudit.c)
 *     IndicateVetoAudit @ 0x1C0151140 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

char __fastcall LayerHasFqbn(unsigned __int16 a1)
{
  char result; // al

  result = 0;
  if ( a1 >= 0x24u && (a1 <= 0x37u || a1 > 0x3Du && (a1 <= 0x45u || a1 > 0x52u && a1 <= 0x54u)) )
    return 1;
  return result;
}
