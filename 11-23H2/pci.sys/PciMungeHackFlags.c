/*
 * XREFs of PciMungeHackFlags
 * Callers:
 *     PciProcessNewDevice
 * Callees:
 *     PciSetHackFlagsByClass
 */

__int64 __fastcall PciMungeHackFlags(__int64 a1)
{
  __int64 v1; // r11
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 result; // rax

  PciSetHackFlagsByClass(a1);
  if ( !*(_BYTE *)(v1 + 51) )
  {
    *(_QWORD *)(v1 + 1432) |= 0x20000000uLL;
  }
  v2 = *(_QWORD *)(v1 + 1432);
  v3 = *(_QWORD *)(*(_QWORD *)(v1 + 144) + 144LL);
  if ( v3 && (*(_DWORD *)(v3 + 920) & 0x1000) != 0 )
  {
    v2 |= 0x20000000uLL;
    *(_QWORD *)(v1 + 1432) = v2;
  }
  result = 0xFFFFLL;
  if ( *(_WORD *)(v1 + 44) == 0xFFFF )
  {
    v2 |= 0x400000uLL;
    *(_QWORD *)(v1 + 1432) = v2;
  }
  if ( (v2 & 0x2000000000LL) != 0 )
  {
    result = *(unsigned int *)(v1 + 1408);
    v2 |= 2uLL;
    *(_QWORD *)(v1 + 1432) = v2;
    if ( (result & 0x4000000) == 0 )
    {
      v2 |= 0x40000000uLL;
      *(_QWORD *)(v1 + 1432) = v2;
    }
  }
  if ( (v2 & 0x4000) != 0 )
  {
    v2 |= 0x40uLL;
    *(_QWORD *)(v1 + 1432) = v2;
  }
  if ( (v2 & 0x40) != 0 )
  {
    v2 |= 0x10uLL;
    *(_QWORD *)(v1 + 1432) = v2;
  }
  if ( *(_BYTE *)(v1 + 48) == 1 )
  {
    result = 0x80000000LL;
    *(_QWORD *)(v1 + 1432) = v2 | 0x80000000LL;
  }
  return result;
}
