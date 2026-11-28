/*
 * XREFs of ExpressRootPortAerInterruptRoutine @ 0x1C0029490
 * Callers:
 *     ExpressRootPortInterruptRoutine @ 0x1C0029C60 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     PciRpRcecHandleAerInterrupt @ 0x1C002EDC8 (PciRpRcecHandleAerInterrupt.c)
 */

char __fastcall ExpressRootPortAerInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  int v3; // r9d
  _DWORD *v4; // rdi
  char result; // al
  int v6; // r8d

  v3 = *(unsigned __int16 *)(a1 + 82);
  *a3 = 0;
  *a2 = 0;
  if ( (_WORD)v3 )
  {
    v4 = *(_DWORD **)(a1 + 8);
    result = (PciSystemWideHackFlags & 0x80u) == 0;
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v4 + 136LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      v6 = a1 + 2068;
      LOBYTE(v6) = 1;
      return PciRpRcecHandleAerInterrupt(
               *(_QWORD *)(*(_QWORD *)v4 + 104LL),
               v4[2],
               v6,
               v3,
               a1 + 128,
               a1 + 152,
               0LL,
               a1 + 2064,
               a1 + 2068,
               a1 + 2072,
               (__int64)a2);
    }
  }
  return result;
}
