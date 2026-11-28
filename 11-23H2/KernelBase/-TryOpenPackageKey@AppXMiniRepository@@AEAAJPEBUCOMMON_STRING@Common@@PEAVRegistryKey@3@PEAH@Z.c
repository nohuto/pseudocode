/*
 * XREFs of ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18000F160
 * Callers:
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x18000F0FC (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000AF08 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18000F364 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x18000F524 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18000F580 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18000F780 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18001CC14 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x18001E914 (-IsCBSManifestRegisteredPackage@@YA_NQEBG@Z.c)
 *     ?PackageFamilyNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18001F530 (-PackageFamilyNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIP.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001FC10 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800889C4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall AppXMiniRepository::TryOpenPackageKey(
        AppXMiniRepository *this,
        const struct Common::COMMON_STRING *a2,
        HKEY *a3,
        int *a4)
{
  int v4; // edi
  unsigned __int64 v5; // rax
  int v10; // r12d
  const WCHAR *v11; // rcx
  unsigned int v12; // eax
  unsigned int v13; // r9d
  const unsigned __int16 *v14; // r8
  int inserted; // eax
  unsigned int v16; // ebx
  int v17; // eax
  int appended; // esi
  HKEY v19; // rbx
  HKEY v20; // rcx
  HKEY v21; // rdx
  __int64 v23; // rdx
  PVOID v24; // rcx
  int PersistedRegKeyPath; // eax
  PVOID v26; // rbx
  __int64 v27; // rdx
  int v28; // eax
  unsigned int v29[2]; // [rsp+20h] [rbp-E0h] BYREF
  PVOID v30; // [rsp+28h] [rbp-D8h] BYREF
  int v31; // [rsp+30h] [rbp-D0h]
  unsigned __int16 *v32; // [rsp+38h] [rbp-C8h] BYREF
  PVOID *v33; // [rsp+40h] [rbp-C0h]
  PVOID *v34; // [rsp+48h] [rbp-B8h]
  void **v35; // [rsp+50h] [rbp-B0h] BYREF
  PVOID *v36; // [rsp+58h] [rbp-A8h]
  PVOID *v37; // [rsp+60h] [rbp-A0h]
  PVOID P[2]; // [rsp+68h] [rbp-98h] BYREF
  int v39; // [rsp+78h] [rbp-88h]
  PVOID v40[2]; // [rsp+80h] [rbp-80h] BYREF
  int v41; // [rsp+90h] [rbp-70h]
  unsigned __int16 v42[72]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v43[240]; // [rsp+130h] [rbp+30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  v4 = 0;
  v5 = *(_QWORD *)this - 1LL;
  *(_QWORD *)v29 = 0LL;
  v10 = 0;
  if ( v5 > 0xFFFFFFFFFFFFFFFDuLL )
  {
    memset_0(v42, 0, 0x82uLL);
    LODWORD(v30) = 65;
    memset_0(v43, 0, sizeof(v43));
    v11 = (const WCHAR *)*((_QWORD *)a2 + 1);
    v31 = 240;
    v12 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(v11);
    if ( v12
      || (v12 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromId(
                  v43,
                  &v30,
                  v42)) != 0 )
    {
      v16 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x47B,
              (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
              (const char *)v12,
              v29[0]);
    }
    else
    {
      if ( IsCBSManifestRegisteredPackage(v42) )
        goto LABEL_29;
      v13 = *((_DWORD *)this + 4);
      v14 = (const unsigned __int16 *)*((_QWORD *)this + 3);
      v36 = P;
      v35 = &Common::StringBufferBuilder::`vftable';
      v37 = P;
      *(_OWORD *)P = 0LL;
      v39 = 0;
      inserted = Common::StringBuilder::InsertChars(
                   (Common::StringBuilder *)&v35,
                   _mm_cvtsi128_si32((__m128i)0LL),
                   v14,
                   v13);
      v16 = inserted;
      if ( inserted < 0 )
      {
        v23 = 1163LL;
      }
      else
      {
        inserted = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v35, 0x5Cu);
        v16 = inserted;
        if ( inserted >= 0 )
        {
          v17 = Common::StringBuilder::InsertChars(
                  (Common::StringBuilder *)&v35,
                  *(_DWORD *)v36,
                  *((const unsigned __int16 **)a2 + 1),
                  *(_DWORD *)a2);
          v16 = v17;
          if ( v17 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x48D,
              (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
              (const char *)(unsigned int)v17,
              v29[0]);
            v24 = P[1];
            if ( !P[1] )
              goto LABEL_50;
            goto LABEL_28;
          }
          appended = Common::RegistryKey::Open((Common::RegistryKey *)v29, HKEY_USERS, (PCWSTR)v36[1], 0x20019u);
          if ( P[1] )
            Common::GlobalHeap::Free(P[1]);
          goto LABEL_10;
        }
        v23 = 1164LL;
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v23,
        (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)inserted,
        v29[0]);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)P);
    }
LABEL_50:
    Common::RegistryKey::~RegistryKey((Common::RegistryKey *)v29);
    return v16;
  }
  appended = Common::RegistryKey::OpenSubKey((HKEY *)this, *((const unsigned __int16 **)a2 + 1), 131097LL, (HKEY *)v29);
LABEL_10:
  if ( appended != -2147024894 )
    goto LABEL_11;
LABEL_29:
  v30 = 0LL;
  v32 = L"Packages";
  v33 = (PVOID *)*((_QWORD *)a2 + 1);
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxMiniRepository,
                          (const unsigned __int16 **)&v32,
                          2uLL,
                          (unsigned __int16 **)&v30);
  v16 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x497,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)PersistedRegKeyPath,
      v29[0]);
    v24 = v30;
LABEL_28:
    Common::GlobalHeap::Free(v24);
    goto LABEL_50;
  }
  v26 = v30;
  v10 = 1;
  appended = Common::RegistryKey::Open((Common::RegistryKey *)v29, HKEY_LOCAL_MACHINE, (PCWSTR)v30, 0x20019u);
  if ( appended < 0 )
  {
    v41 = 0;
    v33 = v40;
    v32 = (unsigned __int16 *)&Common::StringBufferBuilder::`vftable';
    v34 = v40;
    *(_OWORD *)v40 = 0LL;
    appended = Common::StringBuilder::AppendString(
                 (Common::StringBuilder *)&v32,
                 L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages");
    if ( appended < 0 )
    {
      v27 = 1185LL;
LABEL_34:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v27,
        (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)appended,
        v29[0]);
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v40);
LABEL_35:
      Common::GlobalHeap::Free(v26);
LABEL_49:
      v16 = appended;
      goto LABEL_50;
    }
    appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v32, 0x5Cu);
    if ( appended < 0 )
    {
      v27 = 1186LL;
      goto LABEL_34;
    }
    v28 = Common::StringBuilder::InsertChars(
            (Common::StringBuilder *)&v32,
            *(_DWORD *)v33,
            *((const unsigned __int16 **)a2 + 1),
            *(_DWORD *)a2);
    appended = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4A3,
        (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)v28,
        v29[0]);
      if ( v40[1] )
        Common::GlobalHeap::Free(v40[1]);
      goto LABEL_35;
    }
    appended = Common::RegistryKey::Open((Common::RegistryKey *)v29, HKEY_LOCAL_MACHINE, (PCWSTR)v33[1], 0x20019u);
    if ( v40[1] )
      Common::GlobalHeap::Free(v40[1]);
  }
  Common::GlobalHeap::Free(v26);
  if ( appended == -2147024894 )
  {
    if ( *a3 )
    {
      if ( *a3 != HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL )
        RegCloseKey(*a3);
      *a3 = 0LL;
    }
    v20 = *(HKEY *)v29;
    goto LABEL_17;
  }
LABEL_11:
  if ( appended < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x4B0,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)appended,
      v29[0]);
    goto LABEL_49;
  }
  v19 = *(HKEY *)v29;
  v20 = 0LL;
  v21 = *a3;
  *(_QWORD *)v29 = 0LL;
  if ( v21 != v19 )
  {
    if ( (unsigned __int64)v21 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      RegCloseKey(v21);
      v20 = *(HKEY *)v29;
    }
    *a3 = v19;
  }
  v4 = v10;
LABEL_17:
  *a4 = v4;
  if ( (unsigned __int64)v20 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v20);
  return 0LL;
}
