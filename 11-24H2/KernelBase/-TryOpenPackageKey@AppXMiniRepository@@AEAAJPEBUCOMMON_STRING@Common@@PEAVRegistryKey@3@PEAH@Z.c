/*
 * XREFs of ?TryOpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180155BF8
 * Callers:
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180155A08 (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?PackageFamilyNameFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z @ 0x1800257B0 (-PackageFamilyNameFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x1800450B4 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18007DD84 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800867C0 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x1800AE9F4 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBG@Z @ 0x1800AEB18 (-AppendString@StringBuilder@Common@@QEAAJPEBG@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3AE0 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800E7288 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x1800F385C (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x1800FA5A0 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     ?IsCBSManifestRegisteredPackage@@YA_NQEBG@Z @ 0x180155810 (-IsCBSManifestRegisteredPackage@@YA_NQEBG@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall AppXMiniRepository::TryOpenPackageKey(HKEY *this, const unsigned __int16 **a2, HKEY *a3, int *a4)
{
  int v4; // esi
  int v9; // ebx
  const WCHAR *v10; // rcx
  unsigned int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  int PersistedRegKeyPath; // eax
  int appended; // eax
  __int64 v16; // rdx
  HKEY v17; // rcx
  HKEY v18; // rbx
  HKEY v19; // rcx
  UINT32 packageFamilyNameLength[2]; // [rsp+20h] [rbp-E0h] BYREF
  HANDLE v22; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v23[2]; // [rsp+30h] [rbp-D0h] BYREF
  int v24; // [rsp+40h] [rbp-C0h]
  __int128 v25; // [rsp+48h] [rbp-B8h] BYREF
  int v26; // [rsp+58h] [rbp-A8h]
  void **v27; // [rsp+60h] [rbp-A0h] BYREF
  PCWSTR *v28; // [rsp+68h] [rbp-98h]
  __int128 *v29; // [rsp+70h] [rbp-90h]
  void **v30; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 **v31; // [rsp+80h] [rbp-80h]
  unsigned __int16 **v32; // [rsp+88h] [rbp-78h]
  WCHAR packageFamilyName[72]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v22 = 0LL;
  v4 = 0;
  if ( (unsigned __int64)*this - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v9 = Common::RegistryKey::OpenSubKey(this, a2[1], 0x20019u, (HKEY *)&v22);
    goto LABEL_14;
  }
  memset_0(packageFamilyName, 0, 0x82uLL);
  v10 = a2[1];
  packageFamilyNameLength[0] = 65;
  v11 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFamilyNameFromFullName(
          v10,
          packageFamilyNameLength,
          packageFamilyName);
  if ( v11 )
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x47A,
           (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
           (const char *)v11);
  }
  else
  {
    if ( IsCBSManifestRegisteredPackage(packageFamilyName) )
    {
LABEL_15:
      *(_QWORD *)packageFamilyNameLength = 0LL;
      v23[0] = L"Packages";
      v23[1] = (unsigned __int16 *)a2[1];
      PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                              (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxMiniRepository,
                              (const unsigned __int16 **)v23,
                              2uLL,
                              (unsigned __int16 **)packageFamilyNameLength);
      v9 = PersistedRegKeyPath;
      if ( PersistedRegKeyPath < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x496,
          (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
          (const char *)(unsigned int)PersistedRegKeyPath);
LABEL_17:
        Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)packageFamilyNameLength);
        goto LABEL_40;
      }
      v4 = 1;
      v9 = Common::RegistryKey::Open((HKEY *)&v22, HKEY_LOCAL_MACHINE, *(PCWSTR *)packageFamilyNameLength, 0x20019u);
      if ( v9 < 0 )
      {
        v24 = 0;
        v31 = v23;
        v30 = &Common::StringBufferBuilder::`vftable';
        v32 = v23;
        *(_OWORD *)v23 = 0LL;
        appended = Common::StringBuilder::AppendString(
                     (Common::StringBuilder *)&v30,
                     L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages");
        v9 = appended;
        if ( appended < 0 )
        {
          v16 = 1184LL;
LABEL_21:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)v16,
            (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
            (const char *)(unsigned int)appended);
          Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v23);
          goto LABEL_17;
        }
        appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v30, 92);
        v9 = appended;
        if ( appended < 0 )
        {
          v16 = 1185LL;
          goto LABEL_21;
        }
        appended = Common::StringBuilder::AppendString(
                     (Common::StringBuilder *)&v30,
                     (const struct Common::COMMON_STRING *)a2);
        v9 = appended;
        if ( appended < 0 )
        {
          v16 = 1186LL;
          goto LABEL_21;
        }
        v9 = Common::RegistryKey::Open((HKEY *)&v22, HKEY_LOCAL_MACHINE, v31[1], 0x20019u);
        Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v23);
      }
      Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>((PVOID *)packageFamilyNameLength);
      if ( v9 == -2147024894 )
      {
        v17 = *a3;
        if ( *a3 )
        {
          if ( v17 != HKEY_CURRENT_USER_LOCAL_SETTINGS|0x7FFFFFF8LL )
            RegCloseKey(v17);
          *a3 = 0LL;
        }
        v4 = 0;
        goto LABEL_39;
      }
LABEL_33:
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x4AF,
          (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
          (const char *)(unsigned int)v9);
        goto LABEL_40;
      }
      v18 = (HKEY)v22;
      v22 = 0LL;
      v19 = *a3;
      if ( *a3 != v18 )
      {
        if ( (unsigned __int64)v19 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(v19);
        *a3 = v18;
      }
LABEL_39:
      *a4 = v4;
      v9 = 0;
      goto LABEL_40;
    }
    v26 = 0;
    v28 = (PCWSTR *)&v25;
    v27 = &Common::StringBufferBuilder::`vftable';
    v29 = &v25;
    v25 = 0LL;
    v12 = Common::StringBuilder::AppendString(
            (Common::StringBuilder *)&v27,
            (const struct Common::COMMON_STRING *)(this + 2));
    v9 = v12;
    if ( v12 >= 0 )
    {
      v12 = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v27, 92);
      v9 = v12;
      if ( v12 >= 0 )
      {
        v12 = Common::StringBuilder::AppendString(
                (Common::StringBuilder *)&v27,
                (const struct Common::COMMON_STRING *)a2);
        v9 = v12;
        if ( v12 >= 0 )
        {
          v9 = Common::RegistryKey::Open((HKEY *)&v22, HKEY_USERS, v28[1], 0x20019u);
          Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v25);
LABEL_14:
          if ( v9 != -2147024894 )
            goto LABEL_33;
          goto LABEL_15;
        }
        v13 = 1164LL;
      }
      else
      {
        v13 = 1163LL;
      }
    }
    else
    {
      v13 = 1162LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v13,
      (int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v12);
    Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v25);
  }
LABEL_40:
  Common::RegistryKey::~RegistryKey((HKEY *)&v22);
  return (unsigned int)v9;
}
