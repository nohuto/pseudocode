/*
 * XREFs of ?Initialize@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJXZ @ 0x1800DFD24
 * Callers:
 *     ?Initialize@CIconCache@@QEAAJXZ @ 0x18008894C (-Initialize@CIconCache@@QEAAJXZ.c)
 * Callees:
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 */

__int64 __fastcall CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Initialize(HDSA *a1)
{
  HDSA v2; // rax

  v2 = DSA_Create(24, 8);
  *a1 = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
