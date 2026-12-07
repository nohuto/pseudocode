/*
 * XREFs of PciOnPostPath
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     PciBridgeOnVGAPath
 *     PciFindBusByLocation
 */

bool __fastcall PciOnPostPath(__int64 a1)
{
  char v2; // bl
  __int64 v3; // r10
  unsigned int v4; // esi
  int v5; // edx
  unsigned int v6; // r9d
  int v7; // r8d
  int v8; // r9d
  int v9; // ecx
  _QWORD *BusByLocation; // rax
  char v11; // al

  v2 = 1;
  if ( (*(_DWORD *)(a1 + 1408) & 0x4000000) == 0 )
  {
    v3 = PciPostVgaDeviceId;
    if ( PciPostVgaDeviceId
      && (v4 = 0, v5 = *(unsigned __int8 *)(PciPostVgaDeviceId + 3), *(_WORD *)(PciPostVgaDeviceId + 6)) )
    {
      while ( 1 )
      {
        v6 = *(unsigned __int16 *)(*(_QWORD *)(v3 + 8) + 2LL * v4);
        v7 = (unsigned __int8)v6;
        v8 = v6 >> 8;
        if ( v5 == (unsigned __int8)*(_DWORD *)(a1 + 28) )
        {
          v9 = *(_DWORD *)(a1 + 32);
          if ( v7 == (v9 & 0x1F) && v8 == (unsigned __int8)v9 >> 5 )
          {
            break;
          }
        }
        BusByLocation = PciFindBusByLocation(*(_WORD *)v3, v5, v7, v8);
        if ( BusByLocation )
        {
          ++v4;
          v3 = PciPostVgaDeviceId;
          v5 = (unsigned __int8)*((_DWORD *)BusByLocation + 73);
          if ( v4 < *(unsigned __int16 *)(PciPostVgaDeviceId + 6) )
          {
            continue;
          }
        }
        goto LABEL_7;
      }
    }
    else
    {
LABEL_7:
      v11 = *(_BYTE *)(a1 + 41);
      if ( v11 )
      {
        if ( v11 == 3 )
        {
          if ( !*(_BYTE *)(a1 + 42) )
          {
            return v2;
          }
        }
        else if ( v11 == 6 )
        {
          return PciBridgeOnVGAPath(a1);
        }
      }
      else if ( *(_BYTE *)(a1 + 42) == 1 )
      {
        return v2;
      }
      return 0;
    }
  }
  return v2;
}
