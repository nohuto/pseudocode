/*
 * XREFs of ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x18007519C
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180075B44 (-Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011A000 (AddDependencyToProcessPackageGraph.c)
 *     AddPackageDependency2 @ 0x18011AE60 (AddPackageDependency2.c)
 *     RefreshPackageInfo @ 0x18014CC60 (RefreshPackageInfo.c)
 * Callees:
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x1800226EC (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x1800228B0 (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     SetCurrentDirectoryW @ 0x180074440 (SetCurrentDirectoryW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall ARI::Globals::LoadDependencyMiniRepository(
        struct ARI::DependencyMiniRepository::_HEADER *Src,
        ARI::DependencyMiniRepository *a2,
        struct ARI::ProcessPackageGraphEntry *a3)
{
  PVOID v6; // rax
  void *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  signed int LastErrorValue; // ebx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = ARI::Allocate<unsigned char>(*((unsigned int *)Src + 2));
  v7 = v6;
  if ( !v6 )
  {
    v9 = -2147024882;
    goto LABEL_7;
  }
  memcpy_0(v6, Src, *((unsigned int *)Src + 2));
  NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, Src);
  v8 = ARI::ProcessPackageGraphEntry::Attach((__int64)a3, (unsigned __int64)v7, a2, 3);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB8,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
      (const char *)(unsigned int)v8,
      v12);
LABEL_7:
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v7);
    return v9;
  }
  if ( (NtCurrentPeb()->BitField & 2) == 0
    || SetCurrentDirectoryW((LPCWSTR)(*(unsigned int *)(*((_QWORD *)a3 + 13) + 24LL) + *((_QWORD *)a3 + 13) + 24LL)) )
  {
    LastErrorValue = 0;
  }
  else
  {
    LastErrorValue = NtCurrentTeb()->LastErrorValue;
    if ( LastErrorValue > 0 )
      LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
  }
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
  return (unsigned int)LastErrorValue;
}
