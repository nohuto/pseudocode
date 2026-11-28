/*
 * XREFs of ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x18002494C
 * Callers:
 *     FindPackagesByPackageFamily @ 0x18007F8C0 (FindPackagesByPackageFamily.c)
 *     GetPackagesByPackageFamily @ 0x180084770 (GetPackagesByPackageFamily.c)
 * Callees:
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180007940 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x1800136D0 (-ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow.c)
 *     ?FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JAEAVPackageIndexIterator_NoThrow@234@@Z @ 0x180013AB8 (-FindByPackageFamily@Package_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JA.c)
 *     ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180013CBC (-GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThr.c)
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001AF3C (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThrow@234@AEAV6234@AEA_N@Z @ 0x180024F30 (-Get@PackageIndexIterator_NoThrow@Entity@Cache@StateRepository@@QEAAJW4CacheFlags@Package_NoThro.c)
 *     ??1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ @ 0x1800266CC (--1Package_NoThrow@Entity@Cache@StateRepository@@QEAA@XZ.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180069C90 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXW4CacheFlag.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall ReservedForLocalUse::_FindPackagesByPackageFamily(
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
  int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  char v17; // r13
  unsigned int v18; // edi
  int v19; // eax
  int v20; // eax
  int v21; // ecx
  bool v22; // cf
  unsigned int *v23; // r12
  __int64 v24; // rbx
  unsigned __int16 *v25; // rdx
  __int64 v26; // r11
  unsigned int v27; // eax
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned int v35; // eax
  __int64 v36; // rdx
  unsigned int v37; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+38h] [rbp-C8h] BYREF
  bool v39; // [rsp+40h] [rbp-C0h] BYREF
  int i; // [rsp+44h] [rbp-BCh] BYREF
  __int64 v41; // [rsp+48h] [rbp-B8h] BYREF
  int v42; // [rsp+50h] [rbp-B0h]
  __int64 v43; // [rsp+58h] [rbp-A8h]
  __int64 v44; // [rsp+60h] [rbp-A0h] BYREF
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
             (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
             (const char *)0x57);
  v38 = 0LL;
  v46 = &v38;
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
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)(unsigned int)v11);
    v33 = 139LL;
LABEL_61:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_62;
  }
  v44 = 0LL;
  v11 = StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
          (struct StateRepository::Cache::Manager_NoThrow *)&v38,
          (const unsigned __int16 *)this,
          &v44);
  if ( v11 < 0 )
  {
    v33 = 142LL;
    goto LABEL_61;
  }
  if ( !v44 )
  {
    i = 0;
    if ( (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFamilyName(
                         (const WCHAR *)this,
                         v13,
                         (unsigned int *)&i) != 87 )
    {
      v29 = v38;
      *a3 = 0;
      *(_DWORD *)a5 = 0;
      v38 = 0LL;
      goto LABEL_43;
    }
    v11 = -2147024809;
    v33 = 148LL;
    goto LABEL_61;
  }
  memset_0(v60, 0, 0x4CuLL);
  v60[10] = 0LL;
  LOBYTE(v37) = 0;
  v11 = StateRepository::Cache::Entity::User_NoThrow::GetByToken(&v38, v14, v15, v60, &v37);
  if ( v11 < 0 )
  {
    v33 = 158LL;
    goto LABEL_61;
  }
  if ( !(_BYTE)v37 )
  {
    v11 = -2147023728;
    v33 = 159LL;
    goto LABEL_61;
  }
  v41 = 0LL;
  v42 = 0;
  v43 = 0LL;
  v16 = StateRepository::Cache::Entity::Package_NoThrow::FindByPackageFamily(
          (struct StateRepository::Cache::Manager_NoThrow *)&v38,
          v44,
          (struct StateRepository::Cache::Entity::PackageIndexIterator_NoThrow *)&v41);
  v11 = v16;
  if ( v16 >= 0 )
  {
    v52 = 0LL;
    *(_OWORD *)v51 = 0LL;
    v53 = 0LL;
    v54 = 0LL;
    v55 = 0LL;
    v56 = 0LL;
    v57 = 0LL;
    v58 = 0LL;
    v59 = 0;
    if ( !v45 || (v17 = 1, !a6) )
      v17 = 0;
    v18 = 0;
    v19 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(&v41, 5LL, v51, &v37);
    v11 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xAC,
        (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)(unsigned int)v19);
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v51);
      goto LABEL_49;
    }
    if ( (_BYTE)v37 )
    {
      v20 = (unsigned __int8)v10 >> 4;
      v21 = v20 | 0x20;
      v22 = (v10 & 0x20000) != 0;
      v23 = v49;
      if ( !v22 )
        v21 = v20;
      for ( i = v21; ; v21 = i )
      {
        if ( (v21 & (unsigned int)v53) != 0 )
        {
          v39 = 0;
          v11 = StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
                  (struct StateRepository::Cache::Manager_NoThrow *)&v38,
                  v60[0],
                  (unsigned __int64)v51[0],
                  &v39);
          if ( v11 < 0 )
          {
            v36 = 179LL;
            goto LABEL_75;
          }
          if ( v39 )
          {
            v24 = -1LL;
            do
              ++v24;
            while ( v51[1][v24] );
            if ( v17 )
            {
              if ( v8 >= *a3 || (unsigned int)v24 + v18 + 1 > *(_DWORD *)a5 )
              {
                v17 = 0;
              }
              else
              {
                RtlStringCchCopyW((char *)v23 + 2 * v18, *(_DWORD *)a5 - v18, (char *)v51[1]);
                v25 = v50;
                *(_QWORD *)&v45[2 * v8] = v26;
                if ( v25 )
                {
                  if ( (_DWORD)v53 == 32 )
                    v35 = 8;
                  else
                    v35 = (unsigned int)v53 >> 1;
                  *(_DWORD *)&v25[2 * v8] = v35;
                }
              }
            }
            v18 += v24 + 1;
            ++v8;
          }
        }
        ++v42;
        v11 = StateRepository::Cache::Entity::PackageIndexIterator_NoThrow::Get(&v41, 5LL, v51, &v37);
        if ( v11 < 0 )
          break;
        if ( !(_BYTE)v37 )
          goto LABEL_39;
      }
      v36 = 210LL;
LABEL_75:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v36,
        (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_48;
    }
LABEL_39:
    *a3 = v8;
    v27 = *(_DWORD *)a5;
    *(_DWORD *)a5 = v18;
    if ( v18 > v27 )
    {
      v11 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0xDA,
              (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
              (const char *)0x7A);
LABEL_48:
      StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v51);
LABEL_49:
      v31 = v41;
      v41 = 0LL;
      if ( v31 )
        SRCacheContext_Close(v31);
      v32 = v38;
      v38 = 0LL;
      goto LABEL_52;
    }
    StateRepository::Cache::Entity::Package_NoThrow::~Package_NoThrow((StateRepository::Cache::Entity::Package_NoThrow *)v51);
    v28 = v41;
    v41 = 0LL;
    if ( v28 )
      SRCacheContext_Close(v28);
    v29 = v38;
    v38 = 0LL;
LABEL_43:
    if ( v29 )
      SRCacheManager_Close(v29);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xA2,
    (int)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
    (const char *)(unsigned int)v16);
  v34 = v41;
  v41 = 0LL;
  if ( v34 )
    SRCacheContext_Close(v34);
LABEL_62:
  v32 = v38;
  v38 = 0LL;
LABEL_52:
  if ( v32 )
    SRCacheManager_Close(v32);
  return (unsigned int)v11;
}
