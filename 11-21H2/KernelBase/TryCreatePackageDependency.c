/*
 * XREFs of TryCreatePackageDependency @ 0x180120AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x180100FA8 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_TRANSIENT_CONTEXT__@@@Z @ 0x18011EF9C (-Add@TransientContextList@PackageDependency@ARI@@QEAAJPEBGPEAUSTATEREPOSITORY_PACKAGEDEPENDENCY_.c)
 *     ?EnsurePackageDependencyTransientContextListIsReady@@YAJXZ @ 0x18011F2C0 (-EnsurePackageDependencyTransientContextListIsReady@@YAJXZ.c)
 */

__int64 __fastcall TryCreatePackageDependency(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        unsigned __int16 *a8)
{
  int PackageDependency; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  if ( a8 )
  {
    *(_QWORD *)a8 = 0LL;
    PackageDependency = SRTryCreatePackageDependency(a1, a2, a3, a4, a5);
    if ( PackageDependency >= 0 )
    {
      *(_QWORD *)a8 = 0LL;
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E3,
        (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
        (const char *)(unsigned int)PackageDependency);
    }
  }
  else
  {
    PackageDependency = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1DA,
      (int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x80070057LL);
  }
  return (unsigned int)PackageDependency;
}
