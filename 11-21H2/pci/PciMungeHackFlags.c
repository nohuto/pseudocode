/*
 * XREFs of PciMungeHackFlags @ 0x1C000BB40
 * Callers:
 *     PciProcessNewDevice @ 0x1C004F0C0 (PciProcessNewDevice.c)
 * Callees:
 *     PciSetHackFlagsByClass @ 0x1C000BC10 (PciSetHackFlagsByClass.c)
 */

__int64 __fastcall PciMungeHackFlags(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 result; // rax

  PciSetHackFlagsByClass(a1, a2, a3, a1);
  if ( !*(_BYTE *)(v3 + 51) )
    *(_QWORD *)(v3 + 1432) |= 0x20000000uLL;
  v5 = *(_QWORD *)(v3 + 144);
  v6 = *(_QWORD *)(v3 + 1432);
  v7 = *(_QWORD *)(v5 + 144);
  if ( v7 && (*(_DWORD *)(v7 + 920) & 0x1000) != 0 )
  {
    v6 |= 0x20000000uLL;
    *(_QWORD *)(v4 + 1432) = v6;
  }
  result = 0xFFFFLL;
  if ( *(_WORD *)(v4 + 44) == 0xFFFF )
  {
    v6 |= 0x400000uLL;
    *(_QWORD *)(v4 + 1432) = v6;
  }
  if ( (v6 & 0x2000000000LL) != 0 )
  {
    result = *(unsigned int *)(v4 + 1408);
    v6 |= 2uLL;
    *(_QWORD *)(v4 + 1432) = v6;
    if ( (result & 0x4000000) == 0 )
    {
      v6 |= 0x40000000uLL;
      *(_QWORD *)(v4 + 1432) = v6;
    }
  }
  if ( (v6 & 0x4000) != 0 )
  {
    v6 |= 0x40uLL;
    *(_QWORD *)(v4 + 1432) = v6;
  }
  if ( (v6 & 0x40) != 0 )
  {
    v6 |= 0x10uLL;
    *(_QWORD *)(v4 + 1432) = v6;
  }
  if ( *(_BYTE *)(v4 + 48) == 1 )
  {
    result = 0x80000000LL;
    *(_QWORD *)(v4 + 1432) = v6 | 0x80000000LL;
  }
  return result;
}
