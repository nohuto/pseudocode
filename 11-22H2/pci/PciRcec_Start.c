/*
 * XREFs of PciRcec_Start @ 0x1C002C170
 * Callers:
 *     <none>
 * Callees:
 *     PciRcecEnableInterrupts @ 0x1C002BCD8 (PciRcecEnableInterrupts.c)
 *     PciCancelStateTransition @ 0x1C004AB44 (PciCancelStateTransition.c)
 *     PciCommitStateTransition @ 0x1C004C58C (PciCommitStateTransition.c)
 *     PciBeginStateTransition @ 0x1C004C660 (PciBeginStateTransition.c)
 *     PciRcecProcessStartResources @ 0x1C007A950 (PciRcecProcessStartResources.c)
 */

__int64 __fastcall PciRcec_Start(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int started; // edi

  _InterlockedOr64((volatile signed __int64 *)(a3 + 88), 0x20uLL);
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 88), 0xFFFFFFFFFFFFF7FFuLL);
  _InterlockedAnd64((volatile signed __int64 *)(a3 + 88), 0xFFFFFFFFFFFFEFFFuLL);
  result = PciBeginStateTransition(a3, 1LL);
  if ( (int)result >= 0 )
  {
    started = PciRcecProcessStartResources(a3, *(_QWORD *)(a2 + 8), *(_QWORD *)(a2 + 16));
    if ( started < 0 )
    {
      PciCancelStateTransition(a3, 1LL);
    }
    else
    {
      if ( (*(_BYTE *)(a3 + 88) & 0x40) != 0 )
        PciRcecEnableInterrupts(a3);
      PciCommitStateTransition(a3, 1LL);
    }
    return (unsigned int)started;
  }
  return result;
}
