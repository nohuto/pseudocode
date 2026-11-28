/*
 * XREFs of PciProcessDeviceIdData @ 0x1C0008790
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0D0 (PciProcessNewDevice.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciProcessDeviceIdData(__int64 a1, __int64 a2)
{
  unsigned __int8 v2; // r8

  *(_WORD *)(a1 + 36) = *(_WORD *)a2;
  *(_WORD *)(a1 + 38) = *(_WORD *)(a2 + 2);
  *(_BYTE *)(a1 + 40) = *(_BYTE *)(a2 + 4);
  *(_BYTE *)(a1 + 43) = *(_BYTE *)(a2 + 5);
  *(_BYTE *)(a1 + 42) = *(_BYTE *)(a2 + 6);
  *(_BYTE *)(a1 + 41) = *(_BYTE *)(a2 + 7);
  *(_WORD *)(a1 + 44) = *(_WORD *)(a2 + 8);
  *(_WORD *)(a1 + 46) = *(_WORD *)(a2 + 10);
  v2 = *(_BYTE *)(a2 + 12) & 0x7F;
  *(_BYTE *)(a1 + 48) = v2;
  if ( v2 > 2u )
    return 3221225628LL;
  if ( *(char *)(a2 + 12) < 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 1408), 0x800000uLL);
    v2 = *(_BYTE *)(a1 + 48);
  }
  if ( *(_WORD *)(a1 + 36) == 0x8086 )
  {
    if ( *(_WORD *)(a1 + 38) == 1154 )
    {
      *(_WORD *)(a1 + 41) = 518;
    }
    else if ( *(_WORD *)(a1 + 38) == 1156 )
    {
      *(_WORD *)(a1 + 41) = 262;
    }
  }
  *(_QWORD *)(a1 + 1440) = PciHeaderOperations[v2];
  return 0LL;
}
