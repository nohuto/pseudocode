/*
 * XREFs of TcpSelectRcvWndScaleFactor @ 0x1C002FA00
 * Callers:
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEAC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpApplySynOptionsToSynTcb @ 0x1C0098E2C (TcpApplySynOptionsToSynTcb.c)
 *     TcpTcbSelectRcvWndScaleFactor @ 0x1C014B178 (TcpTcbSelectRcvWndScaleFactor.c)
 * Callees:
 *     TcpRcvWndScaleFactorFromAutoTuningLevel @ 0x1C0153A54 (TcpRcvWndScaleFactorFromAutoTuningLevel.c)
 */

char __fastcall TcpSelectRcvWndScaleFactor(__int64 a1, __int64 a2)
{
  char v2; // r9
  unsigned __int8 v3; // r8
  int v5; // r10d
  int v6; // edx
  unsigned __int8 v7; // cl
  bool v8; // cc
  __int64 v10; // rcx

  v2 = *(_BYTE *)(a2 + 32);
  v3 = 0;
  if ( v2 >= 0 )
  {
LABEL_2:
    v5 = *(_DWORD *)(a1 + 192);
    v6 = v5;
    if ( v5 == -2 )
      v6 = *(_DWORD *)(a1 + 188);
    if ( v6 > 0 && (v2 & 0x18) == 0x10 )
      return 2;
    if ( v6 )
    {
      switch ( v6 )
      {
        case 1:
          v7 = 2;
          break;
        case 2:
          v7 = 4;
          break;
        case 3:
          v7 = 8;
          break;
        default:
          v7 = 14;
          break;
      }
    }
    else
    {
      v7 = 0;
    }
    v8 = v7 <= v3;
    if ( v7 == v3 )
    {
      if ( *(_BYTE *)(a1 + 152) || v5 != -2 )
        return v3;
      v10 = (unsigned int)(v6 + 1);
      if ( (int)v10 >= 4 )
        v10 = 4LL;
      v7 = TcpRcvWndScaleFactorFromAutoTuningLevel(v10);
      v8 = v7 <= v3;
    }
    if ( !v8 )
      return v7;
    return v3;
  }
  v7 = 0;
  if ( *(_DWORD *)a2 > 0xFFFFu )
  {
    do
      ++v7;
    while ( *(_DWORD *)a2 >> v7 > 0xFFFFu );
  }
  if ( (*(_BYTE *)(a2 + 36) & 0x10) != 0 )
  {
    v3 = v7;
    goto LABEL_2;
  }
  return v7;
}
