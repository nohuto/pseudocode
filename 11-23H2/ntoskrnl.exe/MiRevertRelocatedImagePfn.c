/*
 * XREFs of MiRevertRelocatedImagePfn
 * Callers:
 *     MiValidateImagePfn
 * Callees:
 *     KeCopyPage
 *     MiAllocatePool
 *     MiPageHasRelocations
 *     MiPerformFixups
 */

__int64 __fastcall MiRevertRelocatedImagePfn(__int64 a1, __int64 *a2, unsigned int a3)
{
  __int64 v3; // rax
  __int64 v7; // rdi
  __int64 result; // rax
  ULONG_PTR v9; // rbx

  v3 = a2[12];
  v7 = *(_QWORD *)(v3 + 32);
  if ( !v7 || !(unsigned int)MiPageHasRelocations(*(__int64 **)(v3 + 32), a3, 1) )
  {
    return -1LL;
  }
  result = (__int64)MiAllocatePool(256LL, 0x1000uLL, 0x68496D4Du);
  v9 = result;
  if ( result )
  {
    KeCopyPage(result, a1);
    MiPerformFixups(v9, a2, a3, *(_QWORD *)(v7 + 48) - *(_QWORD *)(v7 + 40), 0LL, 41);
    return v9;
  }
  return result;
}
