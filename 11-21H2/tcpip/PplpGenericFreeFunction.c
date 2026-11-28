/*
 * XREFs of PplpGenericFreeFunction @ 0x1C007E3F0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PplpGenericFreeFunction(_SLIST_ENTRY *Buffer, PLOOKASIDE_LIST_EX Lookaside)
{
  ULONGLONG Alignment; // rbx

  Alignment = Lookaside[1].L.ListHead.Alignment;
  ++*(_DWORD *)(Alignment + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)Alignment) >= *(_WORD *)(Alignment + 16) )
  {
    ++*(_DWORD *)(Alignment + 32);
    (*(void (__fastcall **)(_SLIST_ENTRY *, ULONGLONG))(Alignment + 56))(Buffer, Alignment);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)Alignment, Buffer);
  }
}
