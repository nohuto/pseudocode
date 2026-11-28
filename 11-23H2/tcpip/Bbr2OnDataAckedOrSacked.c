/*
 * XREFs of Bbr2OnDataAckedOrSacked @ 0x1C0155764
 * Callers:
 *     TcpSendTrackerAck @ 0x1C000E820 (TcpSendTrackerAck.c)
 *     TcpSendTrackerMarkTransmits @ 0x1C002AC1C (TcpSendTrackerMarkTransmits.c)
 * Callees:
 *     <none>
 */

void __fastcall Bbr2OnDataAckedOrSacked(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // r9d
  int v4; // eax
  int v5; // eax

  if ( *(_DWORD *)(a2 + 60) )
  {
    v3 = *(_DWORD *)(a3 + 8);
    *(_DWORD *)(a3 + 36) += (unsigned int)(*(_DWORD *)(a2 + 4) - *(_DWORD *)a2 + *(_DWORD *)(a1 + 168) - 1)
                          / *(_DWORD *)(a1 + 168);
    if ( !v3 || *(_DWORD *)(a2 + 56) / *(_DWORD *)(a1 + 168) - v3 > 0 )
    {
      *(_DWORD *)(a3 + 4) = *(_DWORD *)(a2 + 68) / *(_DWORD *)(a1 + 168);
      *(_DWORD *)(a3 + 8) = *(_DWORD *)(a2 + 56) / *(_DWORD *)(a1 + 168);
      *(_DWORD *)a3 = *(_DWORD *)(a2 + 60);
      *(_BYTE *)(a3 + 40) = *(_BYTE *)(a2 + 72);
      *(_DWORD *)(a3 + 12) = *(_DWORD *)(a2 + 64) / *(_DWORD *)(a1 + 168);
      v4 = *(_DWORD *)(a2 + 12);
      *(_DWORD *)(a1 + 1108) = v4;
      v5 = v4 - *(_DWORD *)(a2 + 76);
      if ( v5 <= 0 )
        v5 = 0;
      *(_DWORD *)(a3 + 24) = v5;
    }
    if ( (*(_DWORD *)(a2 + 8) & 6) == 2 )
      *(_DWORD *)(a2 + 60) = 0;
  }
}
