/*
 * XREFs of ?EnsurePackageDependencyTransientContextListIsReady@@YAJXZ @ 0x18014F308
 * Callers:
 *     DeletePackageDependency @ 0x180150250 (DeletePackageDependency.c)
 *     TryCreatePackageDependency @ 0x180150C60 (TryCreatePackageDependency.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 EnsurePackageDependencyTransientContextListIsReady(void)
{
  _OWORD *v0; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( qword_18037A350 )
    return 0LL;
  v3 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x20, &v3);
  v0 = v3;
  if ( v3 )
  {
    qword_18037A350 = (__int64)v3;
    *(_OWORD *)v3 = 0LL;
    v0[1] = 0LL;
    *(_QWORD *)v0 = 0LL;
    *((_QWORD *)v0 + 1) = 0LL;
    *((_QWORD *)v0 + 2) = 0LL;
    *((_BYTE *)v0 + 24) = 1;
    return 0LL;
  }
  qword_18037A350 = 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x31,
    (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
