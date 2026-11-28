/*
 * XREFs of PciMungeHackFlags @ 0x1C000C3D8
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F670 (PciProcessNewDevice.c)
 * Callees:
 *     PciSetHackFlagsByClass @ 0x1C000C490 (PciSetHackFlagsByClass.c)
 */

__int64 PciMungeHackFlags()
{
  __int64 v0; // r11
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 result; // rax

  PciSetHackFlagsByClass();
  if ( !*(_BYTE *)(v0 + 51) )
    *(_QWORD *)(v0 + 1432) |= 0x20000000uLL;
  v1 = *(_QWORD *)(v0 + 1432);
  v2 = *(_QWORD *)(*(_QWORD *)(v0 + 144) + 144LL);
  if ( v2 && (*(_DWORD *)(v2 + 920) & 0x1000) != 0 )
  {
    v1 |= 0x20000000uLL;
    *(_QWORD *)(v0 + 1432) = v1;
  }
  result = 0xFFFFLL;
  if ( *(_WORD *)(v0 + 44) == 0xFFFF )
  {
    v1 |= 0x400000uLL;
    *(_QWORD *)(v0 + 1432) = v1;
  }
  if ( (v1 & 0x2000000000LL) != 0 )
  {
    result = *(unsigned int *)(v0 + 1408);
    v1 |= 2uLL;
    *(_QWORD *)(v0 + 1432) = v1;
    if ( (result & 0x4000000) == 0 )
    {
      v1 |= 0x40000000uLL;
      *(_QWORD *)(v0 + 1432) = v1;
    }
  }
  if ( (v1 & 0x4000) != 0 )
  {
    v1 |= 0x40uLL;
    *(_QWORD *)(v0 + 1432) = v1;
  }
  if ( (v1 & 0x40) != 0 )
  {
    v1 |= 0x10uLL;
    *(_QWORD *)(v0 + 1432) = v1;
  }
  if ( *(_BYTE *)(v0 + 48) == 1 )
  {
    result = 0x80000000LL;
    *(_QWORD *)(v0 + 1432) = v1 | 0x80000000LL;
  }
  return result;
}
