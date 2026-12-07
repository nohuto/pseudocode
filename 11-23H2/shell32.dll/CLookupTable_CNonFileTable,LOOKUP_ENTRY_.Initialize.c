/*
 * XREFs of ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ
 * Callees:
 *     DSA_Create
 */

__int64 __fastcall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize(HDSA *a1)
{
  HDSA v2; // rax

  v2 = DSA_Create(24, 8);
  *a1 = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
