/*
 * XREFs of ?EnsureCapacity@?$Array@VTransientContext@PackageDependency@ARI@@V?$ContainerOperations@VTransientContext@PackageDependency@ARI@@V123@@Common@@GV?$ContainerOperations@GVTransientContext@PackageDependency@ARI@@@5@V?$ArrayOperations@VTransientContext@PackageDependency@ARI@@V123@@5@@Common@@QEAAJ_K@Z @ 0x18014F244
 * Callers:
 *     ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z @ 0x18014EFD0 (-Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_.c)
 * Callees:
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 *     ?MemFree@?$ArrayOperations@VTransientContext@PackageDependency@ARI@@V123@@Common@@SAXPEAPEAVTransientContext@PackageDependency@ARI@@@Z @ 0x18014FC28 (-MemFree@-$ArrayOperations@VTransientContext@PackageDependency@ARI@@V123@@Common@@SAXPEAPEAVTran.c)
 */

__int64 __fastcall Common::Array<ARI::PackageDependency::TransientContext,Common::ContainerOperations<ARI::PackageDependency::TransientContext,ARI::PackageDependency::TransientContext>,unsigned short,Common::ContainerOperations<unsigned short,ARI::PackageDependency::TransientContext>,Common::ArrayOperations<ARI::PackageDependency::TransientContext,ARI::PackageDependency::TransientContext>>::EnsureCapacity(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v5; // rbx
  PVOID Heap; // rax
  PVOID v7; // rsi

  v2 = *(_QWORD *)(a1 + 8);
  if ( a2 > v2 )
  {
    if ( v2 == 0x3FFFFFFF )
      return 2147483659LL;
    if ( v2 )
      v5 = ((3 * v2) >> 1) + 1;
    else
      v5 = 16LL;
    if ( a2 > v5 )
      v5 = a2;
    if ( v5 > 0x3FFFFFFF )
      v5 = 0x3FFFFFFFLL;
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 8 * v5);
    v7 = Heap;
    if ( !Heap )
      return 2147942414LL;
    if ( *(_QWORD *)a1 )
    {
      memmove_0(Heap, *(const void **)a1, 8LL * *(_QWORD *)(a1 + 16));
      Common::ArrayOperations<ARI::PackageDependency::TransientContext,ARI::PackageDependency::TransientContext>::MemFree(*(PVOID *)a1);
    }
    *(_QWORD *)a1 = v7;
    *(_QWORD *)(a1 + 8) = v5;
  }
  return 0LL;
}
