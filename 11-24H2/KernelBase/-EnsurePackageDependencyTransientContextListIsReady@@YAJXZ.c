/*
 * XREFs of ?EnsurePackageDependencyTransientContextListIsReady@@YAJXZ @ 0x180073A24
 * Callers:
 *     TryCreatePackageDependency2 @ 0x180073AC0 (TryCreatePackageDependency2.c)
 *     DeletePackageDependency @ 0x18014C520 (DeletePackageDependency.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18009C62C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

__int64 EnsurePackageDependencyTransientContextListIsReady(void)
{
  _OWORD *v1; // rax
  int v2; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( qword_1803AFA50 )
    return 0LL;
  v4 = 0LL;
  Common::GlobalHeap::Alloc(0x20uLL, &v4);
  v1 = v4;
  if ( v4 )
  {
    qword_1803AFA50 = (ARI::PackageDependency::TransientContextList *)v4;
    *(_OWORD *)v4 = 0LL;
    v1[1] = 0LL;
    *(_QWORD *)v1 = 0LL;
    *((_QWORD *)v1 + 1) = 0LL;
    *((_QWORD *)v1 + 2) = 0LL;
    *((_BYTE *)v1 + 24) = 1;
    return 0LL;
  }
  qword_1803AFA50 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x39,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)0x8007000ELL,
    v2);
  return 2147942414LL;
}
