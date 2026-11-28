/*
 * XREFs of CcmClientSpuriousTimeout @ 0x1C00B18AC
 * Callers:
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFCE0 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00B1800 (TcpTerminateSpuriousRtoDetection.c)
 * Callees:
 *     LedbatEtwEvent @ 0x1C0001418 (LedbatEtwEvent.c)
 *     TcpQueryMicrosecondCount @ 0x1C001CC9C (TcpQueryMicrosecondCount.c)
 */

void __fastcall CcmClientSpuriousTimeout(__int64 a1, char a2)
{
  int v4; // edx
  int v5; // r8d
  unsigned int v6; // ecx
  unsigned __int8 v7; // al

  if ( _bittest16((const signed __int16 *)(a1 + 710), 9u) )
  {
    v4 = *(_DWORD *)(a1 + 852);
    v5 = *(_DWORD *)(a1 + 856);
    v6 = 3 - (HIBYTE(*(unsigned __int16 *)(a1 + 120)) & 3);
    v7 = *(_BYTE *)(a1 + 696) & 7;
    if ( v7 )
    {
      if ( v7 == 5 || v7 <= 2u )
      {
        if ( a2 )
        {
          *(_DWORD *)(a1 + 196) = v4;
          *(_DWORD *)(a1 + 192) = v5;
        }
        else if ( v6 > 1 )
        {
          *(_DWORD *)(a1 + 192) = 3 * *(_DWORD *)(a1 + 164);
        }
        if ( *(_DWORD *)(a1 + 192) >= *(_DWORD *)(a1 + 196) )
          *(_QWORD *)(a1 + 208) = (unsigned __int64)TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) >> 10;
      }
      else if ( v7 == 3 )
      {
        if ( a2 )
        {
          *(_DWORD *)(a1 + 196) = v4;
          *(_DWORD *)(a1 + 192) = v5;
        }
        else if ( v6 > 1 )
        {
          *(_DWORD *)(a1 + 192) = 3 * *(_DWORD *)(a1 + 164);
        }
      }
      else if ( v7 == 4 )
      {
        if ( a2 )
        {
          *(_DWORD *)(a1 + 196) = v4;
          *(_DWORD *)(a1 + 192) = v5;
        }
        else if ( v6 > 1 )
        {
          *(_DWORD *)(a1 + 192) = 3 * *(_DWORD *)(a1 + 164);
        }
        LedbatEtwEvent((__int16 *)(a1 + 208), 9, MEMORY[0xFFFFF78000000008] / 0x2710uLL);
      }
    }
  }
}
