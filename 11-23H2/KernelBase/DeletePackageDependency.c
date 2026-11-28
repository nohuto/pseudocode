/*
 * XREFs of DeletePackageDependency @ 0x180150250
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?EnsurePackageDependencyTransientContextListIsReady@@YAJXZ @ 0x18014F308 (-EnsurePackageDependencyTransientContextListIsReady@@YAJXZ.c)
 *     ?Remove@TransientContextList@PackageDependency@ARI@@QEAAPEAVTransientContext@23@PEBG@Z @ 0x18014FC5C (-Remove@TransientContextList@PackageDependency@ARI@@QEAAPEAVTransientContext@23@PEBG@Z.c)
 */

__int64 __fastcall DeletePackageDependency(unsigned __int16 *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  int IsReady; // eax
  ARI::PackageDependency::TransientContextList *v6; // rcx
  struct ARI::PackageDependency::TransientContext *v7; // rbx
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PRTL_SRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
  {
    v2 = -2147024809;
    v3 = 536LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)v2);
    return v2;
  }
  wil::AcquireSRWLockExclusive(&SRWLock, &stru_180379FE0);
  IsReady = EnsurePackageDependencyTransientContextListIsReady();
  v2 = IsReady;
  if ( IsReady < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21D,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)IsReady);
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    return v2;
  }
  v7 = ARI::PackageDependency::TransientContextList::Remove(v6, a1);
  if ( SRWLock )
    RtlReleaseSRWLockExclusive(SRWLock);
  if ( v7 )
    v8 = *((_QWORD *)v7 + 1);
  else
    v8 = 0LL;
  v2 = SRDeletePackageDependency(v8, a1);
  if ( (v2 & 0x80000000) != 0 )
  {
    v3 = 545LL;
    goto LABEL_3;
  }
  return 0LL;
}
