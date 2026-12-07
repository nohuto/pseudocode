/*
 * XREFs of MiStoreFreeWriteSupport
 * Callers:
 *     MiStoreModifiedWriteComplete
 *     MiStoreWriteModifiedPages
 * Callees:
 *     ExFreePoolWithTag
 *     ObDereferenceObjectDeferDeleteWithTag
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall MiStoreFreeWriteSupport(_SLIST_ENTRY *P, _SLIST_HEADER *a2)
{
  _SLIST_ENTRY *Next; // rcx

  Next = P[4].Next;
  if ( Next )
  {
    ObDereferenceObjectDeferDeleteWithTag(Next, 'tlfD');
    P[4].Next = 0LL;
  }
  if ( LOWORD(a2[81].Alignment) >= 0x100u )
  {
    ExFreePoolWithTag(P, 0);
  }
  else
  {
    RtlpInterlockedPushEntrySList(a2 + 81, P);
  }
}
