/*
 * XREFs of ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800175F4
 * Callers:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180015984 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     OpenPackageInfoByFullNameForUser @ 0x18001B590 (OpenPackageInfoByFullNameForUser.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18001795C (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PE.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180017FA8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180019F40 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x18001AA6C (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001AAA0 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18001AB10 (-NtSidToString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 *     ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z @ 0x18001AB78 (-NtFreeUserSidString@Security@Common@@YAXPEAG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001C654 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001D5E8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800266CC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800F5CF0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::BuildFilenameForPackageForUserSid(
        ARI::DependencyMiniRepository *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v7; // ebx
  __int64 v8; // rcx
  unsigned int *v9; // r9
  int v10; // eax
  unsigned __int16 *v11; // rdx
  __int64 v12; // rcx
  int SystemMetadataPathForPackage; // eax
  unsigned int v15; // edi
  unsigned __int64 v16; // rsi
  unsigned int *v17; // rax
  void *v18; // rdx
  unsigned __int16 *v19; // r9
  ARI *v20; // rbx
  int v21; // eax
  void *v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // r15
  unsigned __int64 v25; // r14
  unsigned __int16 *v26; // rcx
  void *v27; // rdx
  ARI *v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // rsi
  __int64 v32; // rax
  unsigned __int16 *v33; // rdi
  __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  char *v36; // r9
  __int64 v37; // rcx
  __int16 v38; // ax
  _WORD *v39; // rax
  void *v40; // rdx
  __int64 v41; // [rsp+38h] [rbp-59h] BYREF
  PCWSTR SourceString; // [rsp+40h] [rbp-51h] BYREF
  __int64 *v43; // [rsp+48h] [rbp-49h]
  __int64 v44; // [rsp+50h] [rbp-41h] BYREF
  char v45; // [rsp+58h] [rbp-39h]
  __int128 v46; // [rsp+68h] [rbp-29h] BYREF
  __int64 v47; // [rsp+78h] [rbp-19h]
  __int64 v48; // [rsp+80h] [rbp-11h]
  __int64 v49; // [rsp+88h] [rbp-9h]
  __int64 v50; // [rsp+90h] [rbp-1h]
  __int64 v51; // [rsp+98h] [rbp+7h]
  __int64 v52; // [rsp+A0h] [rbp+Fh]
  __int128 v53; // [rsp+A8h] [rbp+17h]
  int v54; // [rsp+B8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]
  ARI::DependencyMiniRepository *v56; // [rsp+110h] [rbp+7Fh] BYREF

  v45 = 1;
  v43 = &v41;
  v41 = 0LL;
  v44 = 0LL;
  v7 = SRCacheManager_Open(0LL, &v44);
  if ( v45 )
  {
    v8 = *v43;
    *v43 = v44;
    if ( v8 )
      SRCacheManager_Close();
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)v7);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13F,
      (int)"onecore\\base\\appmodel\\runtime\\src\\dependencyminirepository.cpp",
      (const char *)(unsigned int)v7);
LABEL_26:
    v30 = v41;
    v41 = 0LL;
    if ( v30 )
      SRCacheManager_Close();
    return (unsigned int)v7;
  }
  v47 = 0LL;
  v46 = 0LL;
  v53 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v54 = 0;
  LOBYTE(v56) = 0;
  v7 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(&v41, a2, 16LL, &v46);
  if ( v7 < 0 )
  {
    v29 = 325LL;
    goto LABEL_24;
  }
  if ( !(_BYTE)v56 || (v49 & 0x1000) == 0 )
  {
    v10 = Common::Security::NtSidToString(this, &SourceString, (unsigned __int16 **)&v56, v9);
    if ( v10 < 0 )
    {
      v7 = wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x152,
             (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\dependencyminirepository.cpp",
             (const char *)(unsigned int)v10,
             (int)&v56);
      goto LABEL_25;
    }
    v7 = ARI::DependencyMiniRepository::BuildFilenameForPackage(
           (ARI::DependencyMiniRepository *)(unsigned int)v56,
           (unsigned __int64)SourceString,
           a2,
           a3,
           (unsigned __int16 **)&v56);
    if ( v7 >= 0 )
    {
      Common::Security::NtFreeUserSidString(SourceString, v11);
LABEL_11:
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v46);
      v12 = v41;
      v41 = 0LL;
      if ( v12 )
        SRCacheManager_Close();
      return 0LL;
    }
    v29 = 340LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (int)"onecore\\base\\appmodel\\runtime\\src\\dependencyminirepository.cpp",
      (const char *)(unsigned int)v7);
LABEL_25:
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v46);
    goto LABEL_26;
  }
  LODWORD(v56) = 0;
  SystemMetadataPathForPackage = ARI::Internal::GetSystemMetadataPathForPackage(
                                   a2,
                                   (const unsigned __int16 *)&v56,
                                   0LL,
                                   (unsigned __int16 *)v9);
  v15 = SystemMetadataPathForPackage;
  if ( SystemMetadataPathForPackage != 122 )
  {
    if ( SystemMetadataPathForPackage > 0 )
      v15 = (unsigned __int16)SystemMetadataPathForPackage | 0x80070000;
LABEL_19:
    if ( (v15 & 0x80000000) == 0 )
      goto LABEL_11;
    goto LABEL_42;
  }
  v16 = (unsigned int)v56 + 16LL;
  v17 = (unsigned int *)ARI::Allocate<unsigned short>(v16);
  v20 = (ARI *)v17;
  if ( !v17 )
  {
    v28 = 0LL;
LABEL_41:
    ARI::Free(v28, v18);
    v15 = -2147024882;
    goto LABEL_42;
  }
  LODWORD(v56) = v16;
  v21 = ARI::Internal::GetSystemMetadataPathForPackage(a2, (const unsigned __int16 *)&v56, v17, v19);
  v15 = v21;
  if ( v21 )
  {
    if ( v21 > 0 )
      v15 = (unsigned __int16)v21 | 0x80070000;
    ARI::Free(v20, v22);
    goto LABEL_19;
  }
  v23 = (unsigned int)((_DWORD)v56 - 1);
  v24 = (unsigned int)v23;
  v25 = v16 - (unsigned int)v23;
  v26 = (unsigned __int16 *)((char *)v20 + 2 * v23);
  if ( v16 <= 0x104 )
  {
LABEL_18:
    RtlStringCchPrintfW(v26, v25, L"\\%s.pckgdep", L"machine");
    *(_QWORD *)a3 = v20;
    ARI::Free(0LL, v27);
    goto LABEL_11;
  }
  if ( (unsigned int)v23 >= 4 && *(_QWORD *)v20 == 0x5C003F005C005CLL )
  {
    if ( v16 <= 0x8000 )
      goto LABEL_18;
    goto LABEL_37;
  }
  v31 = v16 + 4;
  if ( v31 <= 0x8000 )
  {
    v32 = ARI::Allocate<unsigned short>(v31);
    v33 = (unsigned __int16 *)v32;
    if ( v32 )
    {
      v35 = v31;
      v36 = (char *)L"\\\\?\\" - v32;
      v37 = v32;
      do
      {
        if ( !(v35 + 2147483646 - v31) )
          break;
        v38 = *(_WORD *)&v36[v37];
        if ( !v38 )
          break;
        *(_WORD *)v37 = v38;
        v37 += 2LL;
        --v35;
      }
      while ( v35 );
      v39 = (_WORD *)(v37 - 2);
      if ( v35 )
        v39 = (_WORD *)v37;
      *v39 = 0;
      RtlStringCchCatW(v33, v31, (const unsigned __int16 *)v20);
      if ( v20 != (ARI *)v33 )
      {
        ARI::Free(v20, v40);
        v20 = (ARI *)v33;
      }
      v26 = (unsigned __int16 *)((char *)v20 + 2 * v24 + 8);
      goto LABEL_18;
    }
    v28 = v20;
    goto LABEL_41;
  }
LABEL_37:
  ARI::Free(v20, (void *)v23);
  v15 = -2147024690;
LABEL_42:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x14A,
    (int)"onecore\\base\\appmodel\\runtime\\src\\dependencyminirepository.cpp",
    (const char *)v15);
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)&v46);
  v34 = v41;
  v41 = 0LL;
  if ( v34 )
    SRCacheManager_Close();
  return v15;
}
