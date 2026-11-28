/*
 * XREFs of NtfsFreeMftViewCounts @ 0x1C016C540
 * Callers:
 *     NtfsDeleteVcb @ 0x1C016C790 (NtfsDeleteVcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeMftViewCounts(__int64 a1)
{
  _QWORD *v2; // rbp
  unsigned int i; // edi
  void *v4; // rdx

  if ( *(_DWORD *)(a1 + 7544) )
  {
    v2 = *(_QWORD **)(a1 + 7560);
    for ( i = 0; i < *(_DWORD *)(a1 + 7552); ++i )
    {
      v4 = (void *)v2[2 * i + 1];
      if ( v4 )
      {
        ExFreeToPagedLookasideList(&NtfsMftViewReferenceLookasideList, v4);
        v2[2 * i + 1] = 0LL;
      }
    }
    ExFreePoolWithTag(v2, 0);
    *(_QWORD *)(a1 + 7560) = 0LL;
    *(_DWORD *)(a1 + 7552) = 0;
    *(_DWORD *)(a1 + 7536) = 0;
    *(_DWORD *)(a1 + 7540) = 0;
    *(_DWORD *)(a1 + 7544) = 0;
    *(_DWORD *)(a1 + 7548) = 0;
  }
}
