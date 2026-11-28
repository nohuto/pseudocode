/*
 * XREFs of ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18001098C
 * Callers:
 *     GetPackagePathByFullName @ 0x180007340 (GetPackagePathByFullName.c)
 *     GetStagedPackagePathByFullName2 @ 0x180010570 (GetStagedPackagePathByFullName2.c)
 *     GetStagedPackagePathByFullName @ 0x180013CF0 (GetStagedPackagePathByFullName.c)
 *     GetPackagePathByFullName2 @ 0x180082F70 (GetPackagePathByFullName2.c)
 *     GetPackagePath @ 0x180129440 (GetPackagePath.c)
 * Callees:
 *     ?GetExternalLocation@ARI@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEAVPackageExternalLocation_NoThrow@Entity@34@@Z @ 0x1800047D8 (-GetExternalLocation@ARI@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_J1AEAVPackageExternalLo.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000F384 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x1800101CC (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x1800106F8 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 *     ?GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEAV?$unique_ptr@$$BY0A@GU?$default_delete@$$BY0A@G@wistd@@@wistd@@@Z @ 0x1800110E0 (-GetEffectiveLocationByUserAndPackage@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManag.c)
 *     ?Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180011E28 (-Get@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234.c)
 *     ?GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1800124C0 (-GetByPackageFullName@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager__ea_1800124C0.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800128C8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180037E80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800CD750 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall ARI::GetPackagePath_Internal_HRESULT(
        char a1,
        const unsigned __int16 *a2,
        int a3,
        unsigned int *a4,
        unsigned __int16 *a5)
{
  unsigned int v9; // edi
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // r10
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  struct StateRepository::Cache::Manager_NoThrow *v16; // rdx
  PVOID v17; // rbx
  int v18; // esi
  int v19; // esi
  int v20; // eax
  int EffectiveLocationByUserAndPackage; // eax
  char *v22; // r8
  __int64 v23; // rax
  unsigned int v24; // ecx
  unsigned int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v30; // eax
  int v31; // esi
  int v32; // esi
  int ExternalLocation; // eax
  int v34; // eax
  __int64 v35; // rdx
  __int64 v36; // r9
  int v37; // eax
  unsigned __int64 v38; // r9
  __int64 v39; // rdx
  __int64 v40; // rdx
  __int64 v41; // r9
  int v42; // eax
  int v43; // eax
  int v44; // eax
  bool *v45; // [rsp+20h] [rbp-E0h]
  char *v46; // [rsp+28h] [rbp-D8h]
  bool v47; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v48; // [rsp+48h] [rbp-B8h] BYREF
  struct StateRepository::Cache::Manager_NoThrow *v49; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v50; // [rsp+58h] [rbp-A8h] BYREF
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v52[2]; // [rsp+68h] [rbp-98h] BYREF
  __int128 v53; // [rsp+78h] [rbp-88h]
  __int64 *v54; // [rsp+88h] [rbp-78h]
  __int64 v55; // [rsp+90h] [rbp-70h] BYREF
  char v56; // [rsp+98h] [rbp-68h]
  char *v57[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v58; // [rsp+B0h] [rbp-50h]
  __int64 v59; // [rsp+B8h] [rbp-48h]
  int v60; // [rsp+C0h] [rbp-40h]
  int v61; // [rsp+C4h] [rbp-3Ch]
  __int64 v62; // [rsp+C8h] [rbp-38h]
  __int64 v63; // [rsp+D0h] [rbp-30h]
  char *v64; // [rsp+D8h] [rbp-28h]
  __int128 v65; // [rsp+E0h] [rbp-20h]
  int v66; // [rsp+F0h] [rbp-10h]
  _BYTE v67[240]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+238h] [rbp+138h]

  v54 = &v48;
  v56 = 1;
  v48 = 0LL;
  v55 = 0LL;
  v9 = SRCacheManager_Open(0LL, &v55);
  if ( v56 )
  {
    v10 = *v54;
    *v54 = v55;
    if ( v10 )
      SRCacheManager_Close();
  }
  if ( (v9 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)v9,
      (int)v45);
    v39 = 71LL;
    goto LABEL_71;
  }
  v50 = 0LL;
  v11 = StateRepository::Cache::Entity::Package_NoThrow::GetByPackageFullName(
          (struct StateRepository::Cache::Manager_NoThrow *)&v48,
          a2,
          &v50);
  v9 = v11;
  if ( v11 < 0 )
  {
    v38 = (unsigned int)v11;
    v39 = 73LL;
    goto LABEL_72;
  }
  v12 = v50;
  if ( !v50 )
  {
    if ( a2 )
    {
      memset_0(v67, 0, sizeof(v67));
      LODWORD(P) = 240;
      if ( (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(a2) != 87 )
      {
        v9 = -2147023728;
        v39 = 78LL;
        goto LABEL_71;
      }
    }
    v39 = 77LL;
    goto LABEL_70;
  }
  v13 = 0LL;
  if ( !a3 )
  {
    v13 = 256LL;
    goto LABEL_10;
  }
  if ( a3 == 1 )
  {
    v13 = 768LL;
    goto LABEL_10;
  }
  if ( a3 == 2 || a3 == 3 || (unsigned int)(a3 - 4) < 2 )
  {
LABEL_10:
    v58 = 0LL;
    *(_OWORD *)v57 = 0LL;
    v14 = v13 | 0x20;
    v59 = 0LL;
    v60 = 0;
    v15 = 0;
    v62 = 0LL;
    if ( !a1 )
      v14 = v13;
    v61 = 0;
    v63 = 0LL;
    v64 = 0LL;
    v65 = 0LL;
    v66 = 0;
    if ( v14 )
    {
      v47 = 0;
      v45 = &v47;
      v30 = StateRepository::Cache::Entity::Package_NoThrow::Get(&v48, v50, v14, v57);
      v9 = v30;
      if ( v30 < 0 )
      {
        v40 = 111LL;
LABEL_81:
        v41 = (unsigned int)v30;
        goto LABEL_82;
      }
      if ( !v47 )
      {
        v9 = -2147023728;
        v40 = 112LL;
        v41 = 2147943568LL;
LABEL_82:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v40,
          (unsigned int)"onecore\\Base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)v41,
          (int)v45);
        goto LABEL_32;
      }
      v12 = v50;
      v15 = v61;
    }
    v16 = 0LL;
    v49 = 0LL;
    if ( !a1 || v15 == 2 )
    {
LABEL_14:
      v17 = 0LL;
      P = 0LL;
      *(_OWORD *)v52 = 0LL;
      v53 = 0LL;
      if ( !a3 )
      {
        v22 = v64;
        goto LABEL_22;
      }
      v18 = a3 - 1;
      if ( v18 )
      {
        v19 = v18 - 1;
        if ( !v19 )
        {
          if ( v16 )
          {
LABEL_20:
            EffectiveLocationByUserAndPackage = StateRepository::Cache::Entity::Package_NoThrow::GetEffectiveLocationByUserAndPackage(
                                                  &v48,
                                                  v16,
                                                  v12,
                                                  &P);
            v9 = EffectiveLocationByUserAndPackage;
            if ( EffectiveLocationByUserAndPackage < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x98,
                (unsigned int)"onecore\\Base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
                (const char *)(unsigned int)EffectiveLocationByUserAndPackage,
                (int)v45);
              v17 = P;
              goto LABEL_28;
            }
            v17 = P;
            v22 = (char *)P;
            goto LABEL_22;
          }
          v20 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
                  (struct StateRepository::Cache::Manager_NoThrow *)&v48,
                  0LL,
                  (__int64 *)&v49);
          v9 = v20;
          if ( v20 >= 0 )
          {
            v12 = v50;
            v16 = v49;
            goto LABEL_20;
          }
          v36 = (unsigned int)v20;
          v35 = 150LL;
LABEL_63:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v35,
            (unsigned int)"onecore\\Base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
            (const char *)v36,
            (int)v45);
          goto LABEL_28;
        }
        v31 = v19 - 1;
        if ( v31 )
        {
          v32 = v31 - 1;
          if ( v32 )
          {
            if ( v32 != 1 )
            {
LABEL_59:
              v9 = -2147023728;
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)0xCA,
                (unsigned int)"onecore\\Base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
                (const char *)0x80070490LL,
                (int)"Package %ls not found",
                (const char *)a2);
LABEL_28:
              v27 = *((_QWORD *)&v53 + 1);
              *((_QWORD *)&v53 + 1) = 0LL;
              if ( v27 )
                SRCache_Free(v27);
              if ( v17 )
                Common::GlobalHeap::Free(v17);
              goto LABEL_32;
            }
            if ( !v16 )
            {
              v37 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
                      (struct StateRepository::Cache::Manager_NoThrow *)&v48,
                      0LL,
                      (__int64 *)&v49);
              v9 = v37;
              if ( v37 < 0 )
              {
                v36 = (unsigned int)v37;
                v35 = 179LL;
                goto LABEL_63;
              }
              v16 = v49;
              if ( !v49 )
                goto LABEL_57;
              v12 = v50;
            }
            ExternalLocation = ARI::GetExternalLocation((ARI *)&v48, v16, v12, (int)v52);
            v9 = ExternalLocation;
            if ( ExternalLocation < 0 )
            {
              v36 = (unsigned int)ExternalLocation;
              v35 = 185LL;
              goto LABEL_63;
            }
            v22 = (char *)*((_QWORD *)&v53 + 1);
            if ( !*((_QWORD *)&v53 + 1) )
            {
LABEL_57:
              v34 = ARI::GetExternalLocation((ARI *)&v48, 0LL, v50, (int)v52);
              v9 = v34;
              if ( v34 < 0 )
              {
                v36 = (unsigned int)v34;
                v35 = 192LL;
                goto LABEL_63;
              }
              goto LABEL_58;
            }
LABEL_23:
            v23 = -1LL;
            do
              ++v23;
            while ( *(_WORD *)&v22[2 * v23] );
            v24 = *a4;
            v25 = v23 + 1;
            *a4 = v25;
            if ( v24 < v25 )
            {
              v9 = -2147024774;
            }
            else
            {
              v26 = RtlStringCchCopyW((char *)a5, v24, v22);
              if ( v26 < 0 )
                v9 = wil::details::in1diag3::Return_NtStatus(
                       retaddr,
                       (void *)0xD7,
                       (unsigned int)"onecore\\Base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
                       (const char *)(unsigned int)v26,
                       (int)v45);
              else
                v9 = 0;
            }
            goto LABEL_28;
          }
          if ( !v16 )
          {
            v42 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
                    (struct StateRepository::Cache::Manager_NoThrow *)&v48,
                    0LL,
                    (__int64 *)&v49);
            v9 = v42;
            if ( v42 < 0 )
            {
              v36 = (unsigned int)v42;
              v35 = 167LL;
              goto LABEL_63;
            }
            v16 = v49;
            if ( !v49 )
            {
              v9 = -2147023728;
              wil::details::in1diag3::Return_HrMsg(
                retaddr,
                (void *)0xA8,
                (unsigned int)"onecore\\Base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
                (const char *)0x80070490LL,
                (int)"Unknown user",
                v46);
              goto LABEL_28;
            }
            v12 = v50;
          }
          v43 = ARI::GetExternalLocation((ARI *)&v48, v16, v12, (int)v52);
          v9 = v43;
          if ( v43 < 0 )
          {
            v36 = (unsigned int)v43;
            v35 = 170LL;
            goto LABEL_63;
          }
        }
        else
        {
          v44 = ARI::GetExternalLocation((ARI *)&v48, 0LL, v12, (int)v52);
          v9 = v44;
          if ( v44 < 0 )
          {
            v36 = (unsigned int)v44;
            v35 = 159LL;
            goto LABEL_63;
          }
        }
LABEL_58:
        v22 = (char *)*((_QWORD *)&v53 + 1);
LABEL_22:
        if ( v22 )
          goto LABEL_23;
        goto LABEL_59;
      }
      v22 = (char *)v65;
      if ( !(_QWORD)v65 )
      {
        v9 = -2147009189;
        v35 = 144LL;
        v36 = 2147958107LL;
        goto LABEL_63;
      }
      goto LABEL_23;
    }
    v30 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(
            (struct StateRepository::Cache::Manager_NoThrow *)&v48,
            0LL,
            (__int64 *)&v49);
    v9 = v30;
    if ( v30 < 0 )
    {
      v40 = 125LL;
    }
    else
    {
      if ( !v49 )
      {
        v9 = -2147023728;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x7E,
          (unsigned int)"onecore\\Base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)0x80070490LL,
          (int)"Unknown user",
          v46);
        goto LABEL_32;
      }
      v47 = 0;
      v30 = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
              (struct StateRepository::Cache::Manager_NoThrow *)&v48,
              (unsigned __int64)v49,
              (unsigned __int64)v57[0],
              &v47);
      v9 = v30;
      if ( v30 >= 0 )
      {
        if ( v47 )
        {
          v12 = v50;
          v16 = v49;
          goto LABEL_14;
        }
        v9 = -2147023728;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x81,
          (unsigned int)"onecore\\Base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
          (const char *)0x80070490LL,
          (int)"Package %I64X not registered to user %I64X",
          v57[0],
          v49);
LABEL_32:
        StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v57);
        goto LABEL_33;
      }
      v40 = 128LL;
    }
    goto LABEL_81;
  }
  v39 = 101LL;
LABEL_70:
  v9 = -2147024809;
LABEL_71:
  v38 = v9;
LABEL_72:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v39,
    (unsigned int)"onecore\\Base\\AppModel\\Runtime\\Src\\PackagePath.hpp",
    (const char *)v38,
    (int)v45);
LABEL_33:
  v28 = v48;
  v48 = 0LL;
  if ( v28 )
    SRCacheManager_Close();
  return v9;
}
