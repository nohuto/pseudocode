/*
 * XREFs of ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180025000
 * Callers:
 *     GetPackagePathByFullName @ 0x180005450 (GetPackagePathByFullName.c)
 *     GetStagedPackagePathByFullName2 @ 0x180024ED0 (GetStagedPackagePathByFullName2.c)
 *     GetStagedPackagePathByFullName @ 0x180061F90 (GetStagedPackagePathByFullName.c)
 *     GetPackagePathByFullName2 @ 0x18008A040 (GetPackagePathByFullName2.c)
 *     GetPackagePath @ 0x180158100 (GetPackagePath.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180007940 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x1800136D0 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001FC10 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEAV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@@Z @ 0x180025440 (-GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180025970 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180025EC4 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_180025EC4.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800266CC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x180026744 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800F5CF0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@DU?$default_delete@D@wistd@@@wistd@@QEAA@XZ @ 0x18014EF48 (--1-$unique_ptr@DU-$default_delete@D@wistd@@@wistd@@QEAA@XZ.c)
 *     ??1PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x180157F9C (--1PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetExternalLocation@ARI@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEAVPackageExternalLocation_NoThrow@Entity@34@@Z @ 0x180157FCC (-GetExternalLocation@ARI@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEAVPackageExternalLo.c)
 */

__int64 __fastcall ARI::GetPackagePath_Internal_HRESULT(
        char a1,
        unsigned __int16 *a2,
        int a3,
        unsigned int *a4,
        unsigned __int16 *a5)
{
  int EffectiveLocationByUserAndPackage; // ebx
  __int64 v10; // rcx
  __int64 v11; // r10
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // eax
  struct StateRepository::Cache::Manager_NoThrow *v15; // rdx
  PVOID v16; // rbx
  int v17; // edi
  int v18; // edi
  char *v19; // r8
  __int64 v20; // rax
  unsigned int v21; // ecx
  unsigned int v22; // eax
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  int v30; // edx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rdx
  int v36; // edi
  int v37; // edi
  int ExternalLocation; // edi
  __int64 v39; // rdx
  __int64 v40; // rcx
  struct StateRepository::Cache::Entity::PackageExternalLocation_NoThrow *v41; // [rsp+20h] [rbp-E0h]
  char *v42; // [rsp+28h] [rbp-D8h]
  __int64 v43; // [rsp+40h] [rbp-C0h] BYREF
  bool v44[8]; // [rsp+48h] [rbp-B8h] BYREF
  PVOID P; // [rsp+50h] [rbp-B0h] BYREF
  struct StateRepository::Cache::Manager_NoThrow *v46; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v48[2]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v49; // [rsp+78h] [rbp-88h]
  char *v50[2]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v51; // [rsp+A0h] [rbp-60h]
  __int64 v52; // [rsp+A8h] [rbp-58h]
  int v53; // [rsp+B0h] [rbp-50h]
  int v54; // [rsp+B4h] [rbp-4Ch]
  __int64 v55; // [rsp+B8h] [rbp-48h]
  __int64 v56; // [rsp+C0h] [rbp-40h]
  char *v57; // [rsp+C8h] [rbp-38h]
  __int128 v58; // [rsp+D0h] [rbp-30h]
  int v59; // [rsp+E0h] [rbp-20h]
  __int64 *v60; // [rsp+F0h] [rbp-10h]
  __int64 v61; // [rsp+F8h] [rbp-8h] BYREF
  char v62; // [rsp+100h] [rbp+0h]
  _DWORD v63[60]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+148h]

  v60 = &v43;
  v62 = 1;
  v43 = 0LL;
  v61 = 0LL;
  EffectiveLocationByUserAndPackage = SRCacheManager_Open(0LL, &v61);
  if ( v62 )
  {
    v10 = *v60;
    *v60 = v61;
    if ( v10 )
      SRCacheManager_Close(v10);
  }
  if ( EffectiveLocationByUserAndPackage < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)EffectiveLocationByUserAndPackage);
    v33 = 71LL;
LABEL_65:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
      (const char *)(unsigned int)EffectiveLocationByUserAndPackage);
    goto LABEL_48;
  }
  v47 = 0LL;
  EffectiveLocationByUserAndPackage = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
                                        (struct StateRepository::Cache::Manager_NoThrow *)&v43,
                                        a2,
                                        &v47);
  if ( EffectiveLocationByUserAndPackage < 0 )
  {
    v33 = 73LL;
    goto LABEL_65;
  }
  v11 = v47;
  if ( !v47 )
  {
    if ( !a2
      || (memset_0(v63, 0, sizeof(v63)),
          LODWORD(P) = 240,
          (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                          a2,
                          v30,
                          (unsigned int *)&P,
                          v63) == 87) )
    {
      v32 = 77LL;
LABEL_69:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v32,
        (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
        (const char *)0x80070057LL);
      v34 = v43;
      v43 = 0LL;
      if ( v34 )
        SRCacheManager_Close(v34);
      return 2147942487LL;
    }
    goto LABEL_59;
  }
  v12 = 0LL;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v12 = 768LL;
    }
    else if ( a3 != 2 && a3 != 3 && (unsigned int)(a3 - 4) >= 2 )
    {
      v32 = 101LL;
      goto LABEL_69;
    }
  }
  else
  {
    v12 = 256LL;
  }
  v51 = 0LL;
  *(_OWORD *)v50 = 0LL;
  v13 = v12 | 0x20;
  v52 = 0LL;
  v53 = 0;
  v14 = 0;
  v55 = 0LL;
  if ( !a1 )
    v13 = v12;
  v54 = 0;
  v56 = 0LL;
  v57 = 0LL;
  v58 = 0LL;
  v59 = 0;
  if ( v13 )
  {
    v44[0] = 0;
    EffectiveLocationByUserAndPackage = StateRepository::Cache::Entity::Package_NoThrow::Get(&v43, v47, v13, v50, v44);
    if ( EffectiveLocationByUserAndPackage < 0 )
    {
      v35 = 111LL;
      goto LABEL_74;
    }
    if ( !v44[0] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x70,
        (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
        (const char *)0x80070490LL);
      goto LABEL_110;
    }
    v11 = v47;
    v14 = v54;
  }
  v15 = 0LL;
  v46 = 0LL;
  if ( a1 && v14 != 2 )
  {
    EffectiveLocationByUserAndPackage = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
                                          (struct StateRepository::Cache::Manager_NoThrow *)&v43,
                                          0LL,
                                          (__int64 *)&v46);
    if ( EffectiveLocationByUserAndPackage < 0 )
    {
      v35 = 125LL;
    }
    else
    {
      if ( !v46 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x7E,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)0x80070490LL,
          (unsigned __int64)"Unknown user",
          v42);
        goto LABEL_110;
      }
      v44[0] = 0;
      EffectiveLocationByUserAndPackage = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
                                            (struct StateRepository::Cache::Manager_NoThrow *)&v43,
                                            (unsigned __int64)v46,
                                            (unsigned __int64)v50[0],
                                            v44);
      if ( EffectiveLocationByUserAndPackage >= 0 )
      {
        if ( v44[0] )
        {
          v11 = v47;
          v15 = v46;
          goto LABEL_14;
        }
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x81,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)0x80070490LL,
          (unsigned __int64)"Package %I64X not registered to user %I64X",
          v50[0],
          v46);
LABEL_110:
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v50);
LABEL_59:
        v31 = v43;
        v43 = 0LL;
        if ( v31 )
          SRCacheManager_Close(v31);
        return 2147943568LL;
      }
      v35 = 128LL;
    }
LABEL_74:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
      (const char *)(unsigned int)EffectiveLocationByUserAndPackage);
    goto LABEL_47;
  }
LABEL_14:
  v16 = 0LL;
  P = 0LL;
  *(_OWORD *)v48 = 0LL;
  v49 = 0LL;
  if ( !a3 )
  {
    v19 = v57;
    goto LABEL_22;
  }
  v17 = a3 - 1;
  if ( !v17 )
  {
    v19 = (char *)v58;
    if ( !(_QWORD)v58 )
    {
      EffectiveLocationByUserAndPackage = -2147009189;
      v28 = 144LL;
      goto LABEL_45;
    }
    goto LABEL_23;
  }
  v18 = v17 - 1;
  if ( !v18 )
  {
    if ( !v15 )
    {
      EffectiveLocationByUserAndPackage = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
                                            (struct StateRepository::Cache::Manager_NoThrow *)&v43,
                                            0LL,
                                            (__int64 *)&v46);
      if ( EffectiveLocationByUserAndPackage < 0 )
      {
        v28 = 150LL;
        goto LABEL_45;
      }
      v11 = v47;
      v15 = v46;
    }
    EffectiveLocationByUserAndPackage = StateRepository::Cache::Entity::Package_NoThrow::GetEffectiveLocationByUserAndPackage(
                                          &v43,
                                          v15,
                                          v11,
                                          &P);
    if ( EffectiveLocationByUserAndPackage >= 0 )
    {
      v16 = P;
      v19 = (char *)P;
      goto LABEL_22;
    }
    v28 = 152LL;
LABEL_45:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
      (const char *)(unsigned int)EffectiveLocationByUserAndPackage);
LABEL_46:
    StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::~PackageExternalLocation_NoThrow((StateRepository::Cache::Entity::PackageExternalLocation_NoThrow *)v48);
    wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(&P);
LABEL_47:
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v50);
LABEL_48:
    v29 = v43;
    v43 = 0LL;
    if ( v29 )
      SRCacheManager_Close(v29);
    return (unsigned int)EffectiveLocationByUserAndPackage;
  }
  v36 = v18 - 1;
  if ( !v36 )
  {
    ExternalLocation = ARI::GetExternalLocation((ARI *)&v43, 0LL, v11, (__int64)v48, v41);
    if ( ExternalLocation < 0 )
    {
      v39 = 159LL;
      goto LABEL_102;
    }
LABEL_105:
    v19 = (char *)*((_QWORD *)&v49 + 1);
LABEL_22:
    if ( v19 )
      goto LABEL_23;
    goto LABEL_108;
  }
  v37 = v36 - 1;
  if ( !v37 )
  {
    if ( !v15 )
    {
      ExternalLocation = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
                           (struct StateRepository::Cache::Manager_NoThrow *)&v43,
                           0LL,
                           (__int64 *)&v46);
      if ( ExternalLocation < 0 )
      {
        v39 = 167LL;
        goto LABEL_102;
      }
      v15 = v46;
      if ( !v46 )
      {
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xA8,
          (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)0x80070490LL,
          (unsigned __int64)"Unknown user",
          v42);
LABEL_109:
        StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::~PackageExternalLocation_NoThrow((StateRepository::Cache::Entity::PackageExternalLocation_NoThrow *)v48);
        wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(&P);
        goto LABEL_110;
      }
      v11 = v47;
    }
    ExternalLocation = ARI::GetExternalLocation((ARI *)&v43, v15, v11, (__int64)v48, v41);
    if ( ExternalLocation < 0 )
    {
      v39 = 170LL;
      goto LABEL_102;
    }
    goto LABEL_105;
  }
  if ( v37 != 1 )
  {
LABEL_108:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xCA,
      (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
      (const char *)0x80070490LL,
      (unsigned __int64)"Package %ls not found",
      (const char *)a2);
    goto LABEL_109;
  }
  if ( !v15 )
  {
    ExternalLocation = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
                         (struct StateRepository::Cache::Manager_NoThrow *)&v43,
                         0LL,
                         (__int64 *)&v46);
    if ( ExternalLocation < 0 )
    {
      v39 = 179LL;
LABEL_102:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v39,
        (int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
        (const char *)(unsigned int)ExternalLocation);
      StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::~PackageExternalLocation_NoThrow((StateRepository::Cache::Entity::PackageExternalLocation_NoThrow *)v48);
      wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(&P);
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v50);
      v40 = v43;
      v43 = 0LL;
      if ( v40 )
        SRCacheManager_Close(v40);
      return (unsigned int)ExternalLocation;
    }
    v15 = v46;
    if ( !v46 )
      goto LABEL_90;
    v11 = v47;
  }
  ExternalLocation = ARI::GetExternalLocation((ARI *)&v43, v15, v11, (__int64)v48, v41);
  if ( ExternalLocation < 0 )
  {
    v39 = 185LL;
    goto LABEL_102;
  }
  v19 = (char *)*((_QWORD *)&v49 + 1);
  if ( !*((_QWORD *)&v49 + 1) )
  {
LABEL_90:
    ExternalLocation = ARI::GetExternalLocation((ARI *)&v43, 0LL, v47, (__int64)v48, v41);
    if ( ExternalLocation < 0 )
    {
      v39 = 192LL;
      goto LABEL_102;
    }
    goto LABEL_105;
  }
LABEL_23:
  v20 = -1LL;
  do
    ++v20;
  while ( *(_WORD *)&v19[2 * v20] );
  v21 = *a4;
  v22 = v20 + 1;
  *a4 = v22;
  if ( v21 >= v22 )
  {
    v23 = RtlStringCchCopyW((char *)a5, v21, v19);
    if ( v23 >= 0 )
    {
      v24 = *((_QWORD *)&v49 + 1);
      *((_QWORD *)&v49 + 1) = 0LL;
      if ( v24 )
        SRCache_Free(v24);
      if ( v16 )
        Common::GlobalHeap::Free(v16);
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v50);
      v25 = v43;
      v43 = 0LL;
      if ( v25 )
        SRCacheManager_Close(v25);
      return 0LL;
    }
    EffectiveLocationByUserAndPackage = wil::details::in1diag3::Return_NtStatus(
                                          retaddr,
                                          (void *)0xD7,
                                          (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
                                          (const char *)(unsigned int)v23,
                                          (int)v41);
    goto LABEL_46;
  }
  StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::~PackageExternalLocation_NoThrow((StateRepository::Cache::Entity::PackageExternalLocation_NoThrow *)v48);
  wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(&P);
  StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v50);
  v27 = v43;
  v43 = 0LL;
  if ( v27 )
    SRCacheManager_Close(v27);
  return 2147942522LL;
}
