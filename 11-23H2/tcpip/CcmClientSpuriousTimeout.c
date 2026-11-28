/*
 * XREFs of CcmClientSpuriousTimeout @ 0x1C00BD0B0
 * Callers:
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCBB0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BD040 (TcpTerminateSpuriousRtoDetection.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C00852A4 (LedbatEtwEvent.c)
 *     CubicSpuriousTimeout @ 0x1C00BD15C (CubicSpuriousTimeout.c)
 */

void __fastcall CcmClientSpuriousTimeout(__int64 a1, char a2)
{
  int v3; // r11d
  int v4; // ebx
  int v5; // eax
  unsigned int v6; // r10d
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx

  if ( _bittest16((const signed __int16 *)(a1 + 814), 9u) )
  {
    v3 = *(_DWORD *)(a1 + 956);
    v4 = *(_DWORD *)(a1 + 960);
    v5 = (*(_DWORD *)(a1 + 120) >> 7) & 3;
    v6 = 3 - v5;
    v7 = (*(_BYTE *)(a1 + 800) & 7) - 1;
    if ( !v7 || (v8 = v7 - 1) == 0 )
    {
LABEL_7:
      CubicSpuriousTimeout(a1 + 216, a1 + 200, a1 + 204, *(_DWORD *)(a1 + 168), a2, v3, v4, 3 - v5);
      return;
    }
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
          return;
        goto LABEL_7;
      }
      if ( a2 )
      {
        *(_DWORD *)(a1 + 204) = v3;
        *(_DWORD *)(a1 + 200) = v4;
      }
      else if ( v6 > 1 )
      {
        *(_DWORD *)(a1 + 200) = 3 * *(_DWORD *)(a1 + 168);
      }
      LedbatEtwEvent((__int16 *)(a1 + 216), 9, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
    }
    else if ( a2 )
    {
      *(_DWORD *)(a1 + 204) = v3;
      *(_DWORD *)(a1 + 200) = v4;
    }
    else if ( v6 > 1 )
    {
      *(_DWORD *)(a1 + 200) = 3 * *(_DWORD *)(a1 + 168);
    }
  }
}
