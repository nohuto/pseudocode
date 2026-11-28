/*
 * XREFs of ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800B62F8
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x1800B5B60 (AddDependencyToProcessPackageGraph.c)
 *     AddPackageDependency @ 0x18011FD50 (AddPackageDependency.c)
 *     RefreshPackageInfo @ 0x180120690 (RefreshPackageInfo.c)
 *     RemovePackageDependency @ 0x180120960 (RemovePackageDependency.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000C694 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x18001AADC (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ??1?$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ @ 0x1800869C0 (--1-$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800CD750 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 ARI::Globals::UpdateLoaderAlternatePath(void)
{
  struct ARI::ProcessPackageGraphEntry *v0; // rax
  unsigned int v1; // edi
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rbp
  ARI *v6; // rax
  unsigned __int16 *v7; // rbx
  void *v8; // rdx
  struct ARI::ProcessPackageGraphEntry *i; // rsi
  int updated; // eax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  int v15; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  ARI *v17; // [rsp+30h] [rbp+8h] BYREF

  v0 = ARI::Globals::ppg;
  v1 = 0;
  v2 = 0LL;
  while ( v0 )
  {
    v3 = *((_QWORD *)v0 + 8);
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(v3 + 2 * v4 + 8) );
    v2 += v4;
    if ( v4 && *(_WORD *)(v3 + 2 * v4 + 6) != 59 )
      ++v2;
    v0 = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)v0 + 1);
  }
  v5 = v2 + 1;
  v6 = (ARI *)ARI::Allocate<unsigned short>(v2 + 1);
  v17 = v6;
  v7 = (unsigned __int16 *)v6;
  if ( v6 )
  {
    *(_WORD *)v6 = 0;
    for ( i = ARI::Globals::ppg; i; i = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)i + 1) )
    {
      updated = RtlStringCchCatW(v7, v5, (char *)(*((_QWORD *)i + 8) + 8LL));
      if ( updated < 0 )
      {
        v13 = 265LL;
        goto LABEL_24;
      }
      v11 = *((_QWORD *)i + 8);
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)(v11 + 2 * v12 + 8) );
      if ( v12 )
      {
        if ( *(_WORD *)(v11 + 2 * v12 + 6) != 59 )
        {
          updated = RtlStringCchCatW(v7, v5, (char *)L";");
          if ( updated < 0 )
          {
            v13 = 272LL;
            goto LABEL_24;
          }
        }
      }
    }
    updated = LdrUpdatePackageSearchPath(v7);
    if ( updated >= 0 )
      goto LABEL_25;
    v13 = 280LL;
LABEL_24:
    v1 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v13,
           (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
           (const char *)(unsigned int)updated,
           v15);
  }
  else
  {
    v1 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x103,
      (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_25:
  ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(&v17, v8);
  return v1;
}
