/*
 * XREFs of PciRcec_FilterResourceRequirements @ 0x1C0074E50
 * Callers:
 *     <none>
 * Callees:
 *     PciFilterRequirementsListInterrupts @ 0x1C005BC74 (PciFilterRequirementsListInterrupts.c)
 */

__int64 __fastcall PciRcec_FilterResourceRequirements(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx

  v3 = *(_QWORD *)(a1 + 56);
  if ( v3 )
    PciFilterRequirementsListInterrupts((*(_DWORD *)(a3 + 88) >> 4) & 1, v3);
  return 0LL;
}
