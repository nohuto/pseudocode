/*
 * XREFs of WfpAlepProcessInformationCleanup @ 0x1C0083720
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 */

void __fastcall WfpAlepProcessInformationCleanup(PVOID *Entry)
{
  __int64 v2; // rcx
  PVOID v3; // rsi
  unsigned __int64 v4; // rdi
  PVOID v5; // rcx
  char *v6; // rdi

  ObfDereferenceObject(*Entry);
  v2 = (__int64)Entry[3];
  if ( v2 )
  {
    v3 = Entry[2];
    v4 = v2 + ((unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7);
    if ( !*(_BYTE *)(v4 + 176) )
      PplpLazyInitializeLookasideList(v2, v4 + 64);
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v4 + 64), v3);
  }
  else
  {
    WfpPoolFree(Entry + 2);
  }
  v5 = Entry[6];
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  Entry[6] = (PVOID)0xBADBADFABADBADFALL;
  v6 = (char *)processTableLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v6[176] )
    PplpLazyInitializeLookasideList((__int64)processTableLookasideList, (__int64)(v6 + 64));
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v6 + 64), Entry);
}
