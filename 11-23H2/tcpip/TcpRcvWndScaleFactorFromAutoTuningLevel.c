/*
 * XREFs of TcpRcvWndScaleFactorFromAutoTuningLevel @ 0x1C01541D4
 * Callers:
 *     TcpSelectRcvWndScaleFactor @ 0x1C002FA40 (TcpSelectRcvWndScaleFactor.c)
 *     TcpApplySynOptionsToTcb @ 0x1C00309DC (TcpApplySynOptionsToTcb.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpRcvWndScaleFactorFromAutoTuningLevel(int a1)
{
  char result; // al
  int v2; // ecx
  int v3; // ecx

  result = 0;
  if ( a1 )
  {
    v2 = a1 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        if ( v3 == 1 )
          return 8;
        else
          return 14;
      }
      else
      {
        return 4;
      }
    }
    else
    {
      return 2;
    }
  }
  return result;
}
