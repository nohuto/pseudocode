/*
 * XREFs of PciRcec_FilterResourceRequirements @ 0x1C007AAE0
 * Callers:
 *     <none>
 * Callees:
 *     PciFilterRequirementsListInterrupts @ 0x1C007CFA4 (PciFilterRequirementsListInterrupts.c)
 */

__int64 __fastcall PciRcec_FilterResourceRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  if ( *(_QWORD *)(a1 + 56) )
    PciFilterRequirementsListInterrupts((*(_DWORD *)(a3 + 88) >> 4) & 1);
  return 0LL;
}
