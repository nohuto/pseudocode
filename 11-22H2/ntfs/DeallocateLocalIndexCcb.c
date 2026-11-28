/*
 * XREFs of DeallocateLocalIndexCcb @ 0x1C02249C4
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtOfsFreeReadContext @ 0x1C0144C2C (NtOfsFreeReadContext.c)
 */

void __fastcall DeallocateLocalIndexCcb(PVOID Entry)
{
  _QWORD *v2; // rcx
  void *v3; // rcx
  __int64 v4; // rax
  void *v5; // rcx

  v2 = (_QWORD *)*((_QWORD *)Entry + 19);
  if ( v2 )
  {
    if ( (*((_DWORD *)Entry + 1) & 0x1000000) != 0 )
      NtOfsFreeReadContext(v2);
    else
      ExFreePoolWithTag(v2, 0);
    *((_QWORD *)Entry + 19) = 0LL;
    ClearFlagInterlocked((_DWORD *)Entry + 1, 0x1000000);
    *((_QWORD *)Entry + 19) = 0LL;
  }
  v3 = (void *)*((_QWORD *)Entry + 21);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
    *((_QWORD *)Entry + 21) = 0LL;
  }
  v4 = *((_QWORD *)Entry + 17);
  if ( v4 )
  {
    v5 = *(void **)(v4 + 96);
    if ( v5 != (void *)(v4 + 112) )
      ExFreePoolWithTag(v5, 0);
    ExFreeToPagedLookasideList(&NtfsIndexContextLookasideList, *((PVOID *)Entry + 17));
    *((_QWORD *)Entry + 17) = 0LL;
  }
  *(_WORD *)Entry = 0;
  ExFreeToPagedLookasideList(&NtfsCcbLookasideList, Entry);
}
