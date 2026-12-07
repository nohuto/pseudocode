/*
 * XREFs of ExMapHandleToPointer
 * Callers:
 *     ExMapHandleToPointerEx
 *     ObpReferenceProcessObjectByHandle
 *     ObQueryObjectAuditingByHandle
 *     ObSetHandleAttributes
 *     PspClearProcessThreadCidRefs
 *     PspJobDelete
 *     PspProcessDelete
 *     PspThreadDelete
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpFreeHandleForAtom
 *     RtlpInsertStringAtom
 * Callees:
 *     ExLockHandleTableEntry
 *     ExpLookupHandleTableEntry
 */

__int64 __fastcall ExMapHandleToPointer(unsigned int *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v4; // r9

  if ( (a2 & 0x3FC) != 0 && (v3 = ExpLookupHandleTableEntry(a1, a2, a3, a1)) != 0 )
  {
    return v3 & -(__int64)(ExLockHandleTableEntry(v4, (signed __int64 *)v3) != 0);
  }
  else
  {
    return 0LL;
  }
}
