/*
 * XREFs of TcpSelectRcvWndScaleFactor @ 0x1C00A0DBC
 * Callers:
 *     TcpApplySynOptionsToSynTcb @ 0x1C00A0CB8 (TcpApplySynOptionsToSynTcb.c)
 *     TcpTcbSelectRcvWndScaleFactor @ 0x1C013950C (TcpTcbSelectRcvWndScaleFactor.c)
 * Callees:
 *     TcpRcvWndScaleFactorFromAutoTuningLevel @ 0x1C00A0E28 (TcpRcvWndScaleFactorFromAutoTuningLevel.c)
 */

char __fastcall TcpSelectRcvWndScaleFactor(__int64 a1, __int64 a2)
{
  char v2; // r10
  int v4; // r9d
  int v5; // edx
  unsigned __int8 v6; // cl
  unsigned __int8 v7; // r8
  int v8; // r9d
  __int64 v9; // r11
  __int64 v11; // rcx

  v2 = *(_BYTE *)(a2 + 32);
  if ( v2 >= 0 )
    goto LABEL_2;
  v6 = 0;
  if ( *(_DWORD *)a2 > 0xFFFFu )
  {
    do
      ++v6;
    while ( *(_DWORD *)a2 >> v6 > 0xFFFFu );
  }
  if ( (*(_BYTE *)(a2 + 36) & 0x10) != 0 )
  {
LABEL_2:
    v4 = *(_DWORD *)(a1 + 192);
    if ( v4 == -2 )
      v4 = *(_DWORD *)(a1 + 188);
    if ( v4 > 0 && (v2 & 0x18) == 0x10 )
      return 2;
    v6 = TcpRcvWndScaleFactorFromAutoTuningLevel((unsigned int)v4);
    if ( v6 == v7 )
    {
      if ( *(_BYTE *)(v9 + 152) || v5 != -2 )
        return v7;
      v11 = (unsigned int)(v8 + 1);
      if ( (int)v11 >= 4 )
        v11 = 4LL;
      v6 = TcpRcvWndScaleFactorFromAutoTuningLevel(v11);
    }
    if ( v6 > v7 )
      return v6;
    return v7;
  }
  return v6;
}
