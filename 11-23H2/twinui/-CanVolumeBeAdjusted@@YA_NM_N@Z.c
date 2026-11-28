/*
 * XREFs of ?CanVolumeBeAdjusted@@YA_NM_N@Z @ 0x1802A8CB8
 * Callers:
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x1802AAA34 (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CanVolumeBeAdjusted(float a1, char a2)
{
  char result; // al
  char v3; // cl

  result = 0;
  if ( a2 && a1 <= 0.99989998 )
  {
    v3 = 1;
    goto LABEL_6;
  }
  v3 = 0;
  if ( a2 || a1 < 0.000099999997 )
  {
LABEL_6:
    if ( !v3 )
      return result;
  }
  return 1;
}
