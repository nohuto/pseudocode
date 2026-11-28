/*
 * XREFs of ??_GTransientContext@PackageDependency@ARI@@QEAAPEAXI@Z @ 0x18011EF6C
 * Callers:
 *     ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z @ 0x18011EF9C (-Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     LocalFree @ 0x18003FA20 (LocalFree.c)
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
