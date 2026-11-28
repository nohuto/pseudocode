/*
 * XREFs of ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x1800116FC
 * Callers:
 *     FindPackagesByPackageFamily @ 0x180012A30 (FindPackagesByPackageFamily.c)
 *     GetPackagesByPackageFamily @ 0x180084B00 (GetPackagesByPackageFamily.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18000F384 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x18000F9F0 (-GetByUserSid@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFl.c)
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x18000FF80 (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x1800101CC (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180010E60 (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180011B20 (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800128C8 (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ??$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@PEAX@Z @ 0x180012940 (--$get_token_information_nothrow@U_TOKEN_USER@@$0A@@wil@@YAJAEAV-$unique_ptr@U_TOKEN_USER@@U-$de.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18007E7EC (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ??1?$unique_ptr@U_TOKEN_USER@@U?$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAA@XZ @ 0x18011EF48 (--1-$unique_ptr@U_TOKEN_USER@@U-$default_delete@U_TOKEN_USER@@@wistd@@@wistd@@QEAA@XZ.c)
 */

int __fastcall ReservedForLocalUse::_FindPackagesByPackageFamily(
        ReservedForLocalUse *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned __int16 **a5,
        unsigned int *a6,
        unsigned __int16 *a7)
{
  unsigned int v8; // r14d
  int v10; // r12d
  int v11; // edi
  __int64 v12; // rdx
  int v13; // eax
  int token_information; // eax
  __int64 v15; // r8
  PVOID v16; // rbx
  int v17; // eax
  char v18; // r13
  unsigned int v19; // ebx
  int v20; // eax
  int v21; // eax
  int v22; // ecx
  bool v23; // zf
  unsigned int *v24; // r12
  __int64 v25; // rdi
  unsigned __int16 *v26; // rdx
  __int64 v27; // r11
  unsigned int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v32; // rdx
  unsigned __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // rdx
  unsigned int v36; // eax
  unsigned int v37; // [rsp+20h] [rbp-E0h]
  bool v38[8]; // [rsp+30h] [rbp-D0h] BYREF
  PVOID P; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+50h] [rbp-B0h] BYREF
  int v43; // [rsp+58h] [rbp-A8h]
  __int64 v44; // [rsp+60h] [rbp-A0h]
  unsigned int *v45; // [rsp+68h] [rbp-98h]
  __int64 *v46; // [rsp+70h] [rbp-90h]
  __int64 v47; // [rsp+78h] [rbp-88h] BYREF
  char v48; // [rsp+80h] [rbp-80h]
  unsigned int *v49; // [rsp+88h] [rbp-78h]
  unsigned __int16 *v50; // [rsp+90h] [rbp-70h]
  unsigned __int16 *v51[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v52; // [rsp+B0h] [rbp-50h]
  __int64 v53; // [rsp+B8h] [rbp-48h]
  __int64 v54; // [rsp+C0h] [rbp-40h]
  __int64 v55; // [rsp+C8h] [rbp-38h]
  __int64 v56; // [rsp+D0h] [rbp-30h]
  __int64 v57; // [rsp+D8h] [rbp-28h]
  __int128 v58; // [rsp+E0h] [rbp-20h]
  int v59; // [rsp+F0h] [rbp-10h]
  __int64 v60[12]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v8 = 0;
  v50 = a7;
  v45 = a4;
  v10 = (int)a2;
  v49 = a6;
  if ( !this || !(_DWORD)a2 || !a3 || *a3 && !a4 || a4 && !a6 || !a5 || *(_DWORD *)a5 && !a6 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x87,
             (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
             (const char *)0x57,
             v37);
  v40 = 0LL;
  v46 = &v40;
  v47 = 0LL;
  v48 = 1;
  v11 = SRCacheManager_Open(0LL, &v47);
  if ( v48 )
  {
    v12 = *v46;
    *v46 = v47;
    if ( v12 )
      SRCacheManager_Close(v12);
  }
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)v11,
      v37);
    v32 = 139LL;
    goto LABEL_54;
  }
  v41 = 0LL;
  v13 = StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
          (struct StateRepository::Cache::Manager_NoThrow *)&v40,
          (const unsigned __int16 *)this,
          &v41);
  v11 = v13;
  if ( v13 < 0 )
  {
    v33 = (unsigned int)v13;
    v32 = 142LL;
    goto LABEL_55;
  }
  if ( v41 )
  {
    memset_0(v60, 0, 0x4CuLL);
    v60[10] = 0LL;
    v38[0] = 0;
    P = 0LL;
    token_information = wil::get_token_information_nothrow<_TOKEN_USER,0>(&P, 0LL);
    v11 = token_information;
    if ( token_information < 0 )
    {
      v34 = 333LL;
    }
    else
    {
      v16 = P;
      token_information = StateRepository::Cache::Entity::User_NoThrow::GetByUserSid(
                            (struct StateRepository::Cache::Manager_NoThrow *)&v40,
                            *(void **)P,
                            v15,
                            (__int64)v60,
                            v38);
      v11 = token_information;
      if ( token_information >= 0 )
      {
        Common::GlobalHeap::Free(v16);
        if ( v38[0] )
        {
          v42 = 0LL;
          v43 = 0;
          v44 = 0LL;
          v17 = StateRepository::Cache::Entity::Package_NoThrow::FindByPackageFamily(
                  (struct StateRepository::Cache::Manager_NoThrow *)&v40,
                  v41,
                  (struct StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v42);
          v11 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0xA2,
              (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
              (const char *)(unsigned int)v17,
              v37);
LABEL_43:
            v29 = v42;
            v42 = 0LL;
            if ( v29 )
              SRCacheContext_Close(v29);
            goto LABEL_45;
          }
          v52 = 0LL;
          *(_OWORD *)v51 = 0LL;
          v53 = 0LL;
          v54 = 0LL;
          v55 = 0LL;
          v56 = 0LL;
          v57 = 0LL;
          v58 = 0LL;
          v59 = 0;
          if ( !v45 || (v18 = 1, !a6) )
            v18 = 0;
          v19 = 0;
          v20 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(&v42, 5LL, v51, v38);
          v11 = v20;
          if ( v20 < 0 )
          {
            v35 = 172LL;
          }
          else
          {
            if ( !v38[0] )
            {
LABEL_40:
              *a3 = v8;
              v28 = *(_DWORD *)a5;
              *(_DWORD *)a5 = v19;
              if ( v19 > v28 )
                v11 = wil::details::in1diag3::Return_Win32(
                        retaddr,
                        (void *)0xDA,
                        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
                        (const char *)0x7A,
                        v37);
              else
                v11 = 0;
              goto LABEL_42;
            }
            v21 = (unsigned __int8)v10 >> 4;
            v22 = v21 | 0x20;
            v23 = (v10 & 0x20000) == 0;
            v24 = v49;
            if ( v23 )
              v22 = v21;
            LODWORD(P) = v22;
            while ( 1 )
            {
              if ( (v22 & (unsigned int)v53) != 0 )
              {
                v38[1] = 0;
                v20 = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
                        (struct StateRepository::Cache::Manager_NoThrow *)&v40,
                        v60[0],
                        (unsigned __int64)v51[0],
                        &v38[1]);
                v11 = v20;
                if ( v20 < 0 )
                {
                  v35 = 179LL;
                  goto LABEL_71;
                }
                if ( v38[1] )
                {
                  v25 = -1LL;
                  do
                    ++v25;
                  while ( v51[1][v25] );
                  if ( v18 )
                  {
                    if ( v8 >= *a3 || (unsigned int)v25 + v19 + 1 > *(_DWORD *)a5 )
                    {
                      v18 = 0;
                    }
                    else
                    {
                      RtlStringCchCopyW((char *)v24 + 2 * v19, *(_DWORD *)a5 - v19, (char *)v51[1]);
                      v26 = v50;
                      *(_QWORD *)&v45[2 * v8] = v27;
                      if ( v26 )
                      {
                        if ( (_DWORD)v53 == 32 )
                          v36 = 8;
                        else
                          v36 = (unsigned int)v53 >> 1;
                        *(_DWORD *)&v26[2 * v8] = v36;
                      }
                    }
                  }
                  v19 += v25 + 1;
                  ++v8;
                }
              }
              ++v43;
              v20 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(&v42, 5LL, v51, v38);
              v11 = v20;
              if ( v20 < 0 )
                break;
              if ( !v38[0] )
                goto LABEL_40;
              v22 = (int)P;
            }
            v35 = 210LL;
          }
LABEL_71:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v35,
            (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
            (const char *)(unsigned int)v20,
            v37);
LABEL_42:
          StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v51);
          goto LABEL_43;
        }
        v11 = -2147023728;
        v32 = 159LL;
        goto LABEL_54;
      }
      v34 = 334LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)(unsigned int)token_information,
      v37);
    wistd::unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>::~unique_ptr<_TOKEN_USER,wistd::default_delete<_TOKEN_USER>>(&P);
    v32 = 158LL;
LABEL_54:
    v33 = (unsigned int)v11;
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
      (const char *)v33,
      v37);
    goto LABEL_45;
  }
  LODWORD(P) = 0;
  if ( (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFamilyName((LPCWCH)this) == 87 )
  {
    v11 = -2147024809;
    v32 = 148LL;
    goto LABEL_54;
  }
  *a3 = 0;
  v11 = 0;
  *(_DWORD *)a5 = 0;
LABEL_45:
  v30 = v40;
  v40 = 0LL;
  if ( v30 )
    SRCacheManager_Close(v30);
  return v11;
}
