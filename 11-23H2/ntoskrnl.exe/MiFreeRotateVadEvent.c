/*
 * XREFs of MiFreeRotateVadEvent
 * Callers:
 *     MiFreeRotateView
 *     MiReleaseVadEventBlocks
 * Callees:
 *     MiFreeInPageSupportBlock
 *     PsReturnProcessNonPagedPoolQuota
 */

signed __int64 __fastcall MiFreeRotateVadEvent(__int64 a1)
{
  _SLIST_ENTRY *v1; // rcx

  v1 = *(_SLIST_ENTRY **)(a1 + 8);
  if ( v1 )
  {
    MiFreeInPageSupportBlock(v1);
  }
  return PsReturnProcessNonPagedPoolQuota((ULONG_PTR)KeGetCurrentThread()->ApcState.Process, 0x208uLL);
}
