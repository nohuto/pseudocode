/*
 * XREFs of ExpressRootPortAerInterruptRoutine
 * Callers:
 *     ExpressRootPortInterruptRoutine
 * Callees:
 *     PciRpRcecHandleAerInterrupt
 */

void __fastcall ExpressRootPortAerInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  unsigned __int16 v3; // r9
  unsigned int *v4; // rdi

  v3 = *(_WORD *)(a1 + 82);
  *a3 = 0;
  *a2 = 0;
  if ( v3 )
  {
    v4 = *(unsigned int **)(a1 + 8);
    if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v4 + 136LL) + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
    {
      PciRpRcecHandleAerInterrupt(
        *(_QWORD *)(*(_QWORD *)v4 + 104LL),
        v4[2],
        1,
        v3,
        a1 + 128,
        a1 + 152,
        0LL,
        (unsigned __int8 *)(a1 + 2064),
        (unsigned __int8 *)(a1 + 2068),
        a1 + 2072,
        a2);
    }
  }
}
