/*
 * XREFs of AddExtensionProgId @ 0x1800AA710
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18000F364 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPE.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001FC10 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegQueryValueExW @ 0x18002FD60 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x180041E0C (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800AA674 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x1800AAAD4 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x1800ABF04 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     wil::details::ScopeExitFn__lambda_700b2c90e20ccddfa5f99b5bfd893811___::_ScopeExitFn__lambda_700b2c90e20ccddfa5f99b5bfd893811___ @ 0x1800B8558 (wil--details--ScopeExitFn__lambda_700b2c90e20ccddfa5f99b5bfd893811___--_ScopeExitFn__lambda_700b.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall AddExtensionProgId(
        WCHAR *lpString1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v8; // edx
  int PersistedRegKeyPath; // eax
  signed int v10; // ebx
  int v11; // eax
  unsigned int v12; // r9d
  int SubKey; // eax
  unsigned int v14; // r9d
  int v15; // eax
  unsigned int v16; // r9d
  int v17; // eax
  unsigned int v18; // r9d
  int v19; // eax
  unsigned int v20; // r9d
  int v21; // eax
  LSTATUS Value; // eax
  unsigned int v23; // r9d
  char v24; // di
  int v25; // eax
  LSTATUS v26; // eax
  unsigned int v27; // r9d
  int v28; // eax
  __int64 v30; // rdx
  unsigned __int64 v31; // r9
  __int64 v32; // rdx
  struct _SECURITY_ATTRIBUTES *lpData; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDataa; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatab; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatac; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatad; // [rsp+20h] [rbp-E0h]
  unsigned int *v38; // [rsp+30h] [rbp-D0h]
  unsigned int *v39; // [rsp+30h] [rbp-D0h]
  unsigned int *v40; // [rsp+30h] [rbp-D0h]
  unsigned int *v41; // [rsp+30h] [rbp-D0h]
  unsigned int *v42; // [rsp+30h] [rbp-D0h]
  char v43; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v45; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v46; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v47; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v48; // [rsp+68h] [rbp-98h] BYREF
  HKEY v49; // [rsp+70h] [rbp-90h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+78h] [rbp-88h] BYREF
  LPCWSTR lpValueName; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int16 *v53; // [rsp+90h] [rbp-70h] BYREF
  __int128 v54; // [rsp+98h] [rbp-68h]
  char v55; // [rsp+A8h] [rbp-58h]
  _DWORD v56[60]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  lpValueName = lpString1;
  if ( !lpString1
    || (memset_0(v56, 0, sizeof(v56)),
        LODWORD(hKey) = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v8,
                        (unsigned int *)&hKey,
                        v56)) )
  {
    v32 = 252LL;
    goto LABEL_83;
  }
  if ( !a2 || !*a2 )
  {
    v32 = 253LL;
    goto LABEL_83;
  }
  if ( !a3 || !*a3 )
  {
    v32 = 254LL;
    goto LABEL_83;
  }
  if ( !a4 || !*a4 )
  {
    v32 = 255LL;
LABEL_83:
    v10 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL);
    return (unsigned int)v10;
  }
  P = 0LL;
  v53 = L"Extensions";
  v54 = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)&v53,
                          3uLL,
                          (unsigned __int16 **)&P);
  v10 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath >= 0 )
  {
    v45 = 0LL;
    v11 = Common::RegistryKey::Create(&v45, -2147483646LL, (const unsigned __int16 *)P, 0x20106u);
    v10 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x106,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v11);
LABEL_49:
      Common::RegistryKey::~RegistryKey(&v45);
      goto LABEL_43;
    }
    v46 = 0LL;
    SubKey = Common::RegistryKey::CreateSubKey(
               (Common::RegistryKey *)&v45,
               a2,
               0x20106u,
               v12,
               lpData,
               (struct Common::AutoHandleHKEY *)&v46,
               v38);
    v10 = SubKey;
    if ( SubKey < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10A,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)SubKey);
LABEL_48:
      Common::RegistryKey::~RegistryKey(&v46);
      goto LABEL_49;
    }
    wil::AcquireSRWLockExclusive(&SRWLock, &stru_180379CD0);
    v47 = 0LL;
    v15 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v46,
            a3,
            0x20106u,
            v14,
            lpDataa,
            (struct Common::AutoHandleHKEY *)&v47,
            v39);
    v10 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x112,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v15);
LABEL_53:
      Common::RegistryKey::~RegistryKey(&v47);
LABEL_54:
      if ( SRWLock )
        RtlReleaseSRWLockExclusive(SRWLock);
      goto LABEL_48;
    }
    hKey = 0LL;
    v17 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v47,
            a4,
            0x2011Fu,
            v16,
            lpDatab,
            (struct Common::AutoHandleHKEY *)&hKey,
            v40);
    v10 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x116,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v17);
LABEL_52:
      Common::RegistryKey::~RegistryKey(&hKey);
      goto LABEL_53;
    }
    v49 = 0LL;
    v19 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v45,
            L"ProgIDs",
            0x20106u,
            v18,
            lpDatac,
            (struct Common::AutoHandleHKEY *)&v49,
            v41);
    v10 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11A,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v19);
LABEL_59:
      Common::RegistryKey::~RegistryKey(&v49);
      goto LABEL_52;
    }
    v48 = 0LL;
    v21 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v49,
            a4,
            0x2011Fu,
            v20,
            lpDatad,
            (struct Common::AutoHandleHKEY *)&v48,
            v42);
    v10 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11E,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v21);
LABEL_58:
      Common::RegistryKey::~RegistryKey(&v48);
      goto LABEL_59;
    }
    v53 = (unsigned __int16 *)&v43;
    *(_QWORD *)&v54 = &hKey;
    *((_QWORD *)&v54 + 1) = &lpValueName;
    v43 = 0;
    v55 = 1;
    Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, 0LL, 0LL);
    v10 = Value;
    if ( !Value || Value == 234 )
    {
      v24 = 1;
    }
    else
    {
      if ( (unsigned int)(Value - 2) > 1 )
      {
        if ( Value > 0 )
          v10 = (unsigned __int16)Value | 0x80070000;
        if ( v10 < 0 )
        {
          v30 = 298LL;
LABEL_63:
          v31 = (unsigned int)v10;
LABEL_65:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v30,
            (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)v31);
          wil::details::ScopeExitFn__lambda_700b2c90e20ccddfa5f99b5bfd893811___::_ScopeExitFn__lambda_700b2c90e20ccddfa5f99b5bfd893811___(&v53);
          goto LABEL_58;
        }
      }
      v24 = 0;
      v25 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&hKey, lpValueName, 0LL, v23);
      v10 = v25;
      if ( v25 < 0 )
      {
        v31 = (unsigned int)v25;
        v30 = 301LL;
        goto LABEL_65;
      }
      v43 = 1;
    }
    v26 = RegQueryValueExW(v48, lpValueName, 0LL, 0LL, 0LL, 0LL);
    v10 = v26;
    if ( v26 && v26 != 234 )
    {
      if ( (unsigned int)(v26 - 2) <= 1 )
        goto LABEL_24;
      if ( v26 > 0 )
        v10 = (unsigned __int16)v26 | 0x80070000;
      if ( v10 < 0 )
      {
        v30 = 307LL;
        goto LABEL_63;
      }
      if ( !v24 )
      {
LABEL_24:
        v28 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&v48, lpValueName, 0LL, v27);
        v10 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x136,
            (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)(unsigned int)v28);
          wil::details::ScopeExitFn__lambda_700b2c90e20ccddfa5f99b5bfd893811___::_ScopeExitFn__lambda_700b2c90e20ccddfa5f99b5bfd893811___(&v53);
          if ( (unsigned __int64)v48 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v48);
          if ( (unsigned __int64)v49 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v49);
          if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(hKey);
          if ( (unsigned __int64)v47 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v47);
          goto LABEL_54;
        }
      }
    }
    v55 = 0;
    wil::details::ScopeExitFn__lambda_700b2c90e20ccddfa5f99b5bfd893811___::_ScopeExitFn__lambda_700b2c90e20ccddfa5f99b5bfd893811___(&v53);
    if ( (unsigned __int64)v48 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v48);
    if ( (unsigned __int64)v49 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v49);
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(hKey);
    if ( (unsigned __int64)v47 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v47);
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
    if ( (unsigned __int64)v46 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v46);
    if ( (unsigned __int64)v45 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v45);
    v10 = 0;
    goto LABEL_43;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x103,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)PersistedRegKeyPath);
LABEL_43:
  Common::GlobalHeap::Free(P);
  return (unsigned int)v10;
}
