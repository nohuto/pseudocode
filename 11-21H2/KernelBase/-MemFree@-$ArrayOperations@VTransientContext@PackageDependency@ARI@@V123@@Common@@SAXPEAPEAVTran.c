/*
 * XREFs of ?MemFree@?$ArrayOperations@VTransientContext@PackageDependency@ARI@@V123@@Common@@SAXPEAPEAVTransientContext@PackageDependency@ARI@@@Z @ 0x18011FBA4
 * Callers:
 *     ?EnsureCapacity@?$Array@VTransientContext@PackageDependency@ARI@@V?$ContainerOperations@VTransientContext@PackageDependency@ARI@@V123@@Common@@GV?$ContainerOperations@GVTransientContext@PackageDependency@ARI@@@5@V?$ArrayOperations@VTransientContext@PackageDependency@ARI@@V123@@5@@Common@@QEAAJ_K@Z @ 0x18011F1FC (-EnsureCapacity@-$Array@VTransientContext@PackageDependency@ARI@@V-$ContainerOperations@VTransie.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall Common::ArrayOperations<ARI::PackageDependency::TransientContext,ARI::PackageDependency::TransientContext>::MemFree(
        PVOID P)
{
  BOOLEAN result; // al

  if ( P )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return result;
}
