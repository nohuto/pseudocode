/*
 * XREFs of IppUnInitializePerProcBatchState @ 0x1C0183C60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IppUnInitializePerProcBatchState(__int64 a1)
{
  PVOID *v2; // rdi
  __int64 v3; // rsi
  void *v4; // rcx

  if ( a1 )
  {
    v2 = (PVOID *)(a1 + 80);
    v3 = 2LL;
    do
    {
      if ( *v2 )
      {
        ExFreePoolWithTag(*v2, 0x61625049u);
        *v2 = 0LL;
      }
      ++v2;
      --v3;
    }
    while ( v3 );
    v4 = *(void **)(a1 + 72);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0x61625049u);
      *(_QWORD *)(a1 + 72) = 0LL;
    }
  }
}
