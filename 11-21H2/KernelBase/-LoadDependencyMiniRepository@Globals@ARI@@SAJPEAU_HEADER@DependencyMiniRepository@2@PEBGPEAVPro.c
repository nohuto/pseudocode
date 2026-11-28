/*
 * XREFs of ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180017E28
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x1800176DC (-Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     AddDependencyToProcessPackageGraph @ 0x1800B5B60 (AddDependencyToProcessPackageGraph.c)
 *     AddPackageDependency @ 0x18011FD50 (AddPackageDependency.c)
 *     RefreshPackageInfo @ 0x180120690 (RefreshPackageInfo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001A5F8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18001B49C (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001BB98 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 *     SetCurrentDirectoryW @ 0x18007E610 (SetCurrentDirectoryW.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 __fastcall ARI::Globals::LoadDependencyMiniRepository(
        struct ARI::DependencyMiniRepository::_HEADER *Src,
        const unsigned __int16 *a2,
        struct ARI::ProcessPackageGraphEntry *a3)
{
  ARI *v6; // rax
  void *v7; // rdx
  ARI *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  signed int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = (ARI *)ARI::Allocate<unsigned char>(*((unsigned int *)Src + 2));
  v8 = v6;
  if ( v6 )
  {
    memcpy_0(v6, Src, *((unsigned int *)Src + 2));
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, Src);
    v9 = ARI::ProcessPackageGraphEntry::Attach(a3, v8, a2, 3LL);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xBA,
        (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
        (const char *)(unsigned int)v9);
    }
    else
    {
      v8 = 0LL;
      if ( (NtCurrentPeb()->BitField & 2) == 0
        || SetCurrentDirectoryW((LPCWSTR)(*(unsigned int *)(*((_QWORD *)a3 + 12) + 24LL) + *((_QWORD *)a3 + 12) + 24LL)) )
      {
        v10 = 0;
      }
      else
      {
        LastError = GetLastError();
        v10 = LastError;
        if ( LastError > 0 )
          v10 = (unsigned __int16)LastError | 0x80070000;
      }
    }
  }
  else
  {
    v10 = -2147024882;
  }
  ARI::Free(v8, v7);
  return v10;
}
