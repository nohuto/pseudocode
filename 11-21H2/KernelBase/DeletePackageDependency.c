/*
 * XREFs of DeletePackageDependency @ 0x180120190
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsurePackageDependencyTransientContextListIsReady@@YAJXZ @ 0x18011F2C0 (-EnsurePackageDependencyTransientContextListIsReady@@YAJXZ.c)
 *     ?Remove@TransientContextList@PackageDependency@ARI@@QEAAPEAVTransientContext@23@PEBG@Z @ 0x18011FBD8 (-Remove@TransientContextList@PackageDependency@ARI@@QEAAPEAVTransientContext@23@PEBG@Z.c)
 */

__int64 __fastcall DeletePackageDependency(unsigned __int16 *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  int IsReady; // eax
  ARI::PackageDependency::TransientContextList *v6; // rcx
  unsigned int v7; // edi
  struct ARI::PackageDependency::TransientContext *v8; // rdi
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v2 = -2147024809;
    v3 = 508LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  RtlAcquireSRWLockExclusive(&stru_18033B218);
  IsReady = EnsurePackageDependencyTransientContextListIsReady();
  v7 = IsReady;
  if ( IsReady >= 0 )
  {
    v8 = ARI::PackageDependency::TransientContextList::Remove(v6, a1);
    RtlReleaseSRWLockExclusive(&stru_18033B218);
    if ( v8 )
      v9 = *((_QWORD *)v8 + 1);
    else
      v9 = 0LL;
    v2 = SRDeletePackageDependency(v9, a1);
    if ( v2 < 0 )
    {
      v3 = 517LL;
      goto LABEL_3;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x201,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)(unsigned int)IsReady);
    RtlReleaseSRWLockExclusive(&stru_18033B218);
    return v7;
  }
}
