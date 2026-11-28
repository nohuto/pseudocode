/*
 * XREFs of PciOnPostPath @ 0x1C0058BB4
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0D0 (PciProcessNewDevice.c)
 * Callees:
 *     PciBridgeOnVGAPath @ 0x1C000C224 (PciBridgeOnVGAPath.c)
 *     PciFindBusByLocation @ 0x1C0058C90 (PciFindBusByLocation.c)
 */

bool __fastcall PciOnPostPath(__int64 a1)
{
  char v2; // bl
  unsigned __int16 *v3; // r10
  unsigned int v4; // esi
  __int64 v5; // rdx
  unsigned int v6; // r9d
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ecx
  __int64 BusByLocation; // rax
  char v11; // al

  v2 = 1;
  if ( (*(_DWORD *)(a1 + 1408) & 0x4000000) == 0 )
  {
    v3 = (unsigned __int16 *)PciPostVgaDeviceId;
    if ( PciPostVgaDeviceId
      && (v4 = 0, v5 = *(unsigned __int8 *)(PciPostVgaDeviceId + 3), *(_WORD *)(PciPostVgaDeviceId + 6)) )
    {
      while ( 1 )
      {
        v6 = *(unsigned __int16 *)(*((_QWORD *)v3 + 1) + 2LL * v4);
        v7 = (unsigned __int8)v6;
        v8 = v6 >> 8;
        if ( (_DWORD)v5 == (unsigned __int8)*(_DWORD *)(a1 + 28) )
        {
          v9 = *(_DWORD *)(a1 + 32);
          if ( (_DWORD)v7 == (v9 & 0x1F) && (_DWORD)v8 == (unsigned __int8)v9 >> 5 )
            break;
        }
        BusByLocation = PciFindBusByLocation(*v3, v5, v7, v8);
        if ( BusByLocation )
        {
          ++v4;
          v3 = (unsigned __int16 *)PciPostVgaDeviceId;
          v5 = (unsigned __int8)*(_DWORD *)(BusByLocation + 292);
          if ( v4 < *(unsigned __int16 *)(PciPostVgaDeviceId + 6) )
            continue;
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
            return v2;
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
