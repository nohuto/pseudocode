/*
 * XREFs of ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x1800176DC
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000AF7C (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18000A93C (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18000AE14 (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x180017638 (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180017E28 (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001A5F8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001BB98 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18011F5EC (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 */

__int64 __fastcall ARI::Globals::Initialize(
        struct ARI::DependencyMiniRepository::_HEADER *Src,
        unsigned __int64 a2,
        unsigned __int16 *a3)
{
  ARI *v5; // rbx
  int v6; // edx
  int v7; // edi
  ARI::ProcessPackageGraphEntry *v8; // rax
  void *v9; // rdx
  struct ARI::ProcessPackageGraphEntry *v10; // rax
  struct ARI::ProcessPackageGraphEntry *v11; // rbp
  ARI::ProcessPackageGraphEntry *v12; // rdi
  const unsigned __int16 *v13; // rdx
  int DependencyMiniRepository; // eax
  unsigned int v15; // esi
  int v16; // eax
  void *v17; // rdx
  ARI::DependencyMiniRepository *v19; // rcx
  struct PACKAGE_ID *v20; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v22; // [rsp+78h] [rbp+20h] BYREF

  v5 = 0LL;
  v7 = ARI::DependencyMiniRepository::_HEADER::Verify(Src, a2);
  if ( v7 >= 0 )
  {
    v8 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(176LL);
    if ( v8 )
    {
      v10 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v8);
      v11 = v10;
      v12 = v10;
      if ( v10 )
      {
        v13 = (const unsigned __int16 *)&stru_18025EEC0;
        if ( a3 )
          v13 = a3;
        DependencyMiniRepository = ARI::Globals::LoadDependencyMiniRepository(Src, v13, v10);
        v15 = DependencyMiniRepository;
        if ( DependencyMiniRepository < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x98,
            (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)(unsigned int)DependencyMiniRepository);
        }
        else
        {
          v22 = 0;
          v20 = 0LL;
          v16 = ARI::ProcessPackageGraphEntry::AllocateAndCopyPackageId(v12, &v22, &v20);
          v15 = v16;
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x9D,
              (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
              (const char *)(unsigned int)v16);
            v5 = (ARI *)v20;
          }
          else
          {
            v12 = 0LL;
            ARI::Globals::packageId = v20;
            v15 = 0;
            LODWORD(ARI::Globals::packageIdSize) = v22;
            ARI::Globals::ppg = v11;
            ARI::Globals::ppgStatic = v11;
          }
          ARI::Free(v5, v17);
        }
        goto LABEL_10;
      }
    }
    else
    {
      v12 = 0LL;
    }
    v15 = -2147024882;
LABEL_10:
    ARI::Free(v12, v9);
    return v15;
  }
  v19 = (ARI::DependencyMiniRepository *)&stru_18025EEC0;
  if ( a3 )
    v19 = (ARI::DependencyMiniRepository *)a3;
  ARI::DependencyMiniRepository::LogDMRCorrupt(
    v19,
    (const unsigned __int16 *)(unsigned int)v7,
    v6,
    0LL,
    0x38495241u,
    (unsigned __int16 *)Src,
    v20);
  return (unsigned int)v7;
}
