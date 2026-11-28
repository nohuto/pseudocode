/*
 * XREFs of EQoSpInitializePolicyObjectHeader @ 0x1C0241B9C
 * Callers:
 *     EQoSpAllocateAndInitializePolicy @ 0x1C0241904 (EQoSpAllocateAndInitializePolicy.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall EQoSpInitializePolicyObjectHeader(__int64 a1, __int64 a2, __int16 a3)
{
  unsigned __int16 v3; // ax

  *(_WORD *)a2 = a3;
  v3 = 40;
  if ( a3 == 2001 )
    v3 = 24;
  *(_WORD *)(a2 + 2) = v3;
  *(_QWORD *)(a2 + 8) = a2 + v3 - a1;
  return v3 + a2;
}
