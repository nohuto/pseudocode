/*
 * XREFs of ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x180075B44
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x1800753C0 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x1800226EC (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x180022724 (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x180074BEC (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x18007519C (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x1800771D0 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x1800F3DA0 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 */

__int64 __fastcall ARI::Globals::Initialize(
        struct ARI::DependencyMiniRepository::_HEADER *Src,
        unsigned __int64 a2,
        wchar_t *a3)
{
  int v4; // r14d
  int v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edi
  ARI::ProcessPackageGraphEntry *v9; // rax
  struct ARI::ProcessPackageGraphEntry *v10; // rax
  ARI::ProcessPackageGraphEntry *v11; // rdi
  wchar_t *v12; // rdx
  int DependencyMiniRepository; // eax
  unsigned int v14; // esi
  int v15; // eax
  wchar_t *v17; // rcx
  unsigned int v18; // [rsp+20h] [rbp-38h]
  PVOID P; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v21; // [rsp+78h] [rbp+20h] BYREF

  v4 = a2;
  v6 = ARI::DependencyMiniRepository::_HEADER::Verify(Src, a2);
  v7 = 0;
  v8 = v6;
  if ( v6 < 0 )
  {
    v17 = L"<PEB>";
    if ( a3 )
      v17 = a3;
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      (ARI::DependencyMiniRepository *)v17,
      (const unsigned __int16 *)(unsigned int)v6,
      v4,
      0LL,
      0x38495241u,
      (unsigned __int16 *)Src,
      P);
    return v8;
  }
  else
  {
    v9 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0xD0uLL);
    if ( !v9 || (v10 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v9), (v11 = v10) == 0LL) )
    {
      v7 = -2147024882;
      goto LABEL_9;
    }
    v12 = L"<PEB>";
    if ( a3 )
      v12 = a3;
    DependencyMiniRepository = ARI::Globals::LoadDependencyMiniRepository(
                                 Src,
                                 (ARI::DependencyMiniRepository *)v12,
                                 v10);
    v14 = DependencyMiniRepository;
    if ( DependencyMiniRepository < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x96,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
        (const char *)(unsigned int)DependencyMiniRepository,
        v18);
    }
    else
    {
      v21 = 0;
      P = 0LL;
      v15 = ARI::ProcessPackageGraphEntry::AllocateAndCopyPackageId(v11, &v21, (struct PACKAGE_ID **)&P);
      v14 = v15;
      if ( v15 >= 0 )
      {
        ARI::Globals::packageId = P;
        LODWORD(ARI::Globals::packageIdSize) = v21;
        ARI::Globals::ppg = v11;
        ARI::Globals::ppgStatic = v11;
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
LABEL_9:
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
        return v7;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
        (const char *)(unsigned int)v15,
        v18);
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(P);
    }
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v11);
    return v14;
  }
}
