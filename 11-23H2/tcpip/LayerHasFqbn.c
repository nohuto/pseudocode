/*
 * XREFs of LayerHasFqbn @ 0x1C0160C8C
 * Callers:
 *     IndicateAleSuccessAudit @ 0x1C0160374 (IndicateAleSuccessAudit.c)
 *     IndicateAnalysisDropAudit @ 0x1C01607FC (IndicateAnalysisDropAudit.c)
 *     IndicateVetoAudit @ 0x1C0160AB4 (IndicateVetoAudit.c)
 * Callees:
 *     <none>
 */

char __fastcall LayerHasFqbn(unsigned __int16 a1)
{
  char v1; // r8
  bool v2; // zf
  int v3; // edx
  int v4; // edx
  int v5; // edx
  bool v6; // zf
  int v7; // edx
  int v8; // edx

  v1 = 0;
  if ( a1 > 0x34u )
  {
    if ( a1 > 0x42u )
    {
      if ( a1 == 67 || a1 == 68 || a1 == 69 )
        return 1;
      v7 = a1 - 83;
      v6 = a1 == 83;
    }
    else
    {
      if ( a1 == 66 || a1 == 53 || a1 == 54 || a1 == 55 )
        return 1;
      v7 = a1 - 62;
      v6 = a1 == 62;
    }
  }
  else
  {
    if ( a1 == 52 )
      return 1;
    if ( a1 > 0x2Cu )
    {
      v3 = a1 - 45;
      v2 = a1 == 45;
    }
    else
    {
      if ( a1 == 44 || a1 == 36 )
        return 1;
      v3 = a1 - 37;
      v2 = a1 == 37;
    }
    if ( v2 )
      return 1;
    v4 = v3 - 1;
    if ( !v4 )
      return 1;
    v5 = v4 - 1;
    if ( !v5 )
      return 1;
    v7 = v5 - 1;
    v6 = v7 == 0;
  }
  if ( v6 )
    return 1;
  v8 = v7 - 1;
  if ( !v8 || (unsigned int)(v8 - 1) <= 1 )
    return 1;
  return v1;
}
