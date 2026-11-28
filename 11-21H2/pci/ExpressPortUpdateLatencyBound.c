/*
 * XREFs of ExpressPortUpdateLatencyBound @ 0x1C0055200
 * Callers:
 *     ExpressPortInitializeLinkPowerManagement @ 0x1C0055148 (ExpressPortInitializeLinkPowerManagement.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressPortUpdateLatencyBound(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 72);
  if ( *(_BYTE *)(v1 + 18) )
  {
    if ( ((*(_DWORD *)(a1 + 48) >> 6) & 7) != 0 )
    {
      switch ( (*(_DWORD *)(a1 + 48) >> 6) & 7 )
      {
        case 1:
          *(_DWORD *)(a1 + 80) = 128;
          break;
        case 2:
          *(_DWORD *)(a1 + 80) = 256;
          break;
        case 3:
          *(_DWORD *)(a1 + 80) = 512;
          break;
        case 4:
          *(_DWORD *)(a1 + 80) = 1000;
          break;
        case 5:
          *(_DWORD *)(a1 + 80) = 2000;
          break;
        case 6:
          *(_DWORD *)(a1 + 80) = 4000;
          break;
        case 7:
          *(_DWORD *)(a1 + 80) = -1;
          break;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 80) = 64;
    }
  }
  if ( *(_BYTE *)(v1 + 19) )
  {
    if ( ((*(_DWORD *)(a1 + 48) >> 9) & 7) != 0 )
    {
      switch ( (*(_DWORD *)(a1 + 48) >> 9) & 7 )
      {
        case 1:
          *(_DWORD *)(a1 + 84) = 2000;
          break;
        case 2:
          *(_DWORD *)(a1 + 84) = 4000;
          break;
        case 3:
          *(_DWORD *)(a1 + 84) = 8000;
          break;
        case 4:
          *(_DWORD *)(a1 + 84) = 16000;
          break;
        case 5:
          *(_DWORD *)(a1 + 84) = 32000;
          break;
        case 6:
          *(_DWORD *)(a1 + 84) = 64000;
          break;
        case 7:
          *(_DWORD *)(a1 + 84) = -1;
          break;
      }
    }
    else
    {
      *(_DWORD *)(a1 + 84) = 1000;
    }
  }
  return 0LL;
}
