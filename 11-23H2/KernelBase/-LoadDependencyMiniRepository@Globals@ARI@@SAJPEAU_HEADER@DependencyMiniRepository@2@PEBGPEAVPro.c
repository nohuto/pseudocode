/*
 * XREFs of ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180014EE8
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x18006E538 (-Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     AddPackageDependency @ 0x18014FDE0 (AddPackageDependency.c)
 *     RefreshPackageInfo @ 0x180150790 (RefreshPackageInfo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001D5E8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18001DAF4 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001E21C (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     SetCurrentDirectoryW @ 0x180089050 (SetCurrentDirectoryW.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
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
  void *v10; // rdx
  unsigned int v11; // edi
  unsigned int v12; // ebx
  signed int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = (ARI *)ARI::Allocate<unsigned char>(*((unsigned int *)Src + 2));
  v8 = v6;
  if ( !v6 )
  {
    v11 = -2147024882;
LABEL_8:
    ARI::Free(v8, v7);
    return v11;
  }
  memcpy_0(v6, Src, *((unsigned int *)Src + 2));
  NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, Src);
  v9 = ARI::ProcessPackageGraphEntry::Attach(a3, v8, a2, 3LL);
  v11 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB8,
      (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_8;
  }
  if ( (NtCurrentPeb()->BitField & 2) == 0
    || SetCurrentDirectoryW((LPCWSTR)(*(unsigned int *)(*((_QWORD *)a3 + 12) + 24LL) + *((_QWORD *)a3 + 12) + 24LL)) )
  {
    v12 = 0;
  }
  else
  {
    LastError = GetLastError();
    v12 = LastError;
    if ( LastError > 0 )
      v12 = (unsigned __int16)LastError | 0x80070000;
  }
  ARI::Free(0LL, v10);
  return v12;
}
