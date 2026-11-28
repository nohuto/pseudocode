/*
 * XREFs of ?Initialize@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@_KPEBG@Z @ 0x18006E538
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18006E370 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ @ 0x180014E20 (--1-$AutoPtrAriHeap@VProcessPackageGraphEntry@ARI@@@ARI@@QEAA@XZ.c)
 *     ?LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVProcessPackageGraphEntry@2@@Z @ 0x180014EE8 (-LoadDependencyMiniRepository@Globals@ARI@@SAJPEAU_HEADER@DependencyMiniRepository@2@PEBGPEAVPro.c)
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18001B20C (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001D5E8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z @ 0x18001D80C (-Verify@_HEADER@DependencyMiniRepository@ARI@@QEBAJ_K@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001E21C (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x18006E70C (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     ?LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z @ 0x18014F634 (-LogDMRCorrupt@DependencyMiniRepository@ARI@@YAXPEBGJ_KIIPEBX@Z.c)
 */

__int64 __fastcall ARI::Globals::Initialize(
        struct ARI::DependencyMiniRepository::_HEADER *Src,
        unsigned __int64 a2,
        ARI::DependencyMiniRepository *a3)
{
  int v5; // eax
  int v6; // edx
  unsigned int v7; // edi
  ARI::DependencyMiniRepository *v8; // rcx
  ARI::ProcessPackageGraphEntry *v9; // rax
  void *v10; // rdx
  ARI::ProcessPackageGraphEntry *v11; // rax
  struct ARI::ProcessPackageGraphEntry *v12; // rsi
  const unsigned __int16 *v13; // rdx
  int DependencyMiniRepository; // eax
  __int64 v15; // rdi
  unsigned int v16; // r15d
  unsigned __int8 *v17; // rax
  unsigned __int8 *v18; // rbx
  void *v19; // rdx
  void *v20; // rdx
  void *v21; // rdx
  void *v23; // rdx
  ARI *v24; // [rsp+30h] [rbp-20h] BYREF
  ARI *v25; // [rsp+38h] [rbp-18h] BYREF
  unsigned __int8 *v26; // [rsp+40h] [rbp-10h] BYREF
  ARI *v27; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v29; // [rsp+88h] [rbp+38h] BYREF

  v5 = ARI::DependencyMiniRepository::_HEADER::Verify(Src, a2);
  v7 = v5;
  if ( v5 < 0 )
  {
    v8 = (ARI::DependencyMiniRepository *)&stru_1802C2420;
    if ( a3 )
      v8 = a3;
    ARI::DependencyMiniRepository::LogDMRCorrupt(
      v8,
      (const unsigned __int16 *)(unsigned int)v5,
      v6,
      0LL,
      0x38495241u,
      (unsigned __int16 *)Src,
      v24);
    return v7;
  }
  v9 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(0xB0uLL);
  if ( v9 )
  {
    v11 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v9);
    v25 = v11;
    v12 = v11;
    if ( v11 )
    {
      v13 = (const unsigned __int16 *)&stru_1802C2420;
      if ( a3 )
        v13 = (const unsigned __int16 *)a3;
      DependencyMiniRepository = ARI::Globals::LoadDependencyMiniRepository(Src, v13, v11);
      v7 = DependencyMiniRepository;
      if ( DependencyMiniRepository >= 0 )
      {
        v15 = *((_QWORD *)v12 + 11);
        v27 = 0LL;
        v16 = *(_DWORD *)(v15 + 24)
            + *(unsigned __int16 *)(v15 + 20)
            + *(unsigned __int16 *)(v15 + 22)
            + *(unsigned __int16 *)(v15 + 28);
        v17 = (unsigned __int8 *)ARI::Allocate<unsigned char>(v16 + 48);
        v24 = (ARI *)v17;
        v18 = v17;
        if ( v17 )
        {
          v29 = v16;
          v26 = v17 + 48;
          v7 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
                 (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)v15,
                 (struct PACKAGE_ID *)v17,
                 &v29,
                 &v26);
          if ( (v7 & 0x80000000) == 0 )
          {
            ARI::Free(0LL, v19);
            ARI::Globals::ppg = v12;
            ARI::Globals::ppgStatic = v12;
            ARI::Globals::packageId = v18;
            LODWORD(ARI::Globals::packageIdSize) = v16 + 48;
            ARI::Free(0LL, v20);
            ARI::Free(0LL, v21);
            return 0LL;
          }
        }
        else
        {
          v7 = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x229,
            (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
            (const char *)0x8007000ELL);
        }
        ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(&v24, v19);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9B,
          (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
          (const char *)v7);
        ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(&v27, v23);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x96,
          (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
          (const char *)(unsigned int)DependencyMiniRepository);
      }
      goto LABEL_18;
    }
  }
  else
  {
    v25 = 0LL;
  }
  v7 = -2147024882;
LABEL_18:
  ARI::AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>::~AutoPtrAriHeap<ARI::ProcessPackageGraphEntry>(&v25, v10);
  return v7;
}
