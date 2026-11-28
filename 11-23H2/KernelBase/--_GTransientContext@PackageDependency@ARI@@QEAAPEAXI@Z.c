/*
 * XREFs of ??_GTransientContext@PackageDependency@ARI@@QEAAPEAXI@Z @ 0x18014EFA0
 * Callers:
 *     ??1?$unique_ptr@VTransientContext@PackageDependency@ARI@@U?$default_delete@VTransientContext@PackageDependency@ARI@@@wistd@@@wistd@@QEAA@XZ @ 0x18014EF6C (--1-$unique_ptr@VTransientContext@PackageDependency@ARI@@U-$default_delete@VTransientContext@Pac.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     LocalFree @ 0x180021F90 (LocalFree.c)
 */

void **__fastcall ARI::PackageDependency::TransientContext::`scalar deleting destructor'(void **P)
{
  void *v2; // rcx

  v2 = *P;
  if ( v2 )
    LocalFree(v2);
  Common::GlobalHeap::Free(P);
  return P;
}
