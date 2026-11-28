/*
 * XREFs of AddExtensionProgId @ 0x180125140
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEAPEAG@Z @ 0x18001B074 (-GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMa_ea_18001B074.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180037E80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegQueryValueExW @ 0x180046FC0 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     ?CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK@Z @ 0x1800B0FB4 (-CreateSubKey@RegistryKey@Common@@QEAAJPEBGKKQEAU_SECURITY_ATTRIBUTES@@AEAVAutoHandleHKEY@2@PEAK.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     _lambda_86f01d7d0b9d63c376341a2e740484bc_::operator() @ 0x180120FB0 (_lambda_86f01d7d0b9d63c376341a2e740484bc_--operator().c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x18012EBF0 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z @ 0x18012EDA4 (-SetStringValue@RegistryKey@Common@@QEAAJPEBG0K@Z.c)
 */

__int64 __fastcall AddExtensionProgId(
        WCHAR *lpString1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int v8; // edx
  int PersistedRegKeyPath; // eax
  unsigned int v10; // ebx
  int v11; // eax
  __int64 v12; // r9
  int SubKey; // eax
  __int64 v14; // r9
  int v15; // eax
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // r9
  int v21; // eax
  LSTATUS Value; // eax
  unsigned int v23; // r9d
  bool v24; // sf
  unsigned __int64 v25; // r9
  __int64 v26; // rdx
  int v27; // eax
  char v28; // di
  LSTATUS v29; // eax
  unsigned int v30; // r9d
  bool v31; // sf
  __int64 v32; // rdx
  unsigned int lpData; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDataa; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatab; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatac; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatad; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpDatae; // [rsp+20h] [rbp-E0h]
  struct _SECURITY_ATTRIBUTES *lpcbData; // [rsp+28h] [rbp-D8h]
  unsigned int *v41; // [rsp+30h] [rbp-D0h]
  char v42; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  LPCWSTR lpValueName; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v45; // [rsp+58h] [rbp-A8h] BYREF
  HKEY v46; // [rsp+60h] [rbp-A0h] BYREF
  HKEY v47; // [rsp+68h] [rbp-98h] BYREF
  HKEY v48; // [rsp+70h] [rbp-90h] BYREF
  HKEY v49; // [rsp+78h] [rbp-88h] BYREF
  PVOID P; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v51; // [rsp+88h] [rbp-78h] BYREF
  __int128 v52; // [rsp+90h] [rbp-70h]
  char v53; // [rsp+A0h] [rbp-60h]
  _DWORD v54[60]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  lpValueName = lpString1;
  if ( !lpString1
    || (memset_0(v54, 0, sizeof(v54)),
        LODWORD(hKey) = 240,
        (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                        lpString1,
                        v8,
                        (unsigned int *)&hKey,
                        v54)) )
  {
    v32 = 241LL;
    goto LABEL_73;
  }
  if ( !a2 || !*a2 )
  {
    v32 = 242LL;
    goto LABEL_73;
  }
  if ( !a3 || !*a3 )
  {
    v32 = 243LL;
    goto LABEL_73;
  }
  if ( !a4 || !*a4 )
  {
    v32 = 244LL;
LABEL_73:
    v10 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL);
    return v10;
  }
  P = 0LL;
  v51 = L"Extensions";
  v52 = 0LL;
  PersistedRegKeyPath = Common::StateSeparation::GetPersistedRegKeyPath(
                          (Common **)&Common::StateSeparation::AppModelPackageRepository,
                          (const unsigned __int16 **)&v51,
                          3uLL,
                          (unsigned __int16 **)&P);
  v10 = PersistedRegKeyPath;
  if ( PersistedRegKeyPath >= 0 )
  {
    v48 = 0LL;
    v11 = Common::RegistryKey::Create(
            (Common::RegistryKey *)&v48,
            HKEY_LOCAL_MACHINE,
            (const unsigned __int16 *)P,
            0x20106u,
            lpData,
            lpcbData,
            v41);
    v10 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFB,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v11);
LABEL_66:
      if ( (unsigned __int64)v48 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v48);
      goto LABEL_68;
    }
    v49 = 0LL;
    SubKey = Common::RegistryKey::CreateSubKey(
               (Common::RegistryKey *)&v48,
               a2,
               0x20106u,
               v12,
               lpDataa,
               (struct Common::AutoHandleHKEY *)&v49);
    v10 = SubKey;
    if ( SubKey < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xFF,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)SubKey);
LABEL_64:
      if ( (unsigned __int64)v49 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v49);
      goto LABEL_66;
    }
    RtlAcquireSRWLockExclusive(&stru_18033B220);
    v47 = 0LL;
    v15 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v49,
            a3,
            0x20106u,
            v14,
            lpDatab,
            (struct Common::AutoHandleHKEY *)&v47);
    v10 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x107,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v15);
LABEL_52:
      if ( (unsigned __int64)v47 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v47);
      RtlReleaseSRWLockExclusive(&stru_18033B220);
      goto LABEL_64;
    }
    hKey = 0LL;
    v17 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v47,
            a4,
            0x2011Fu,
            v16,
            lpDatac,
            (struct Common::AutoHandleHKEY *)&hKey);
    v10 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10B,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v17);
LABEL_50:
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      goto LABEL_52;
    }
    v46 = 0LL;
    v19 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v48,
            L"ProgIDs",
            0x20106u,
            v18,
            lpDatad,
            (struct Common::AutoHandleHKEY *)&v46);
    v10 = v19;
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10F,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v19);
LABEL_48:
      if ( (unsigned __int64)v46 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v46);
      goto LABEL_50;
    }
    v45 = 0LL;
    v21 = Common::RegistryKey::CreateSubKey(
            (Common::RegistryKey *)&v46,
            a4,
            0x2011Fu,
            v20,
            lpDatae,
            (struct Common::AutoHandleHKEY *)&v45);
    v10 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x113,
        (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
        (const char *)(unsigned int)v21);
      goto LABEL_46;
    }
    v51 = (unsigned __int16 *)&v42;
    *(_QWORD *)&v52 = &hKey;
    *((_QWORD *)&v52 + 1) = &lpValueName;
    v42 = 0;
    Value = RegQueryValueExW(hKey, lpValueName, 0LL, 0LL, 0LL, 0LL);
    v10 = Value;
    if ( !Value || Value == 234 )
    {
      v28 = 1;
    }
    else
    {
      if ( (unsigned int)(Value - 2) > 1 )
      {
        v24 = Value < 0;
        if ( Value > 0 )
        {
          v10 = (unsigned __int16)Value | 0x80070000;
          v24 = 1;
        }
        if ( v24 )
        {
          v25 = v10;
          v26 = 287LL;
LABEL_45:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v26,
            (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
            (const char *)v25);
          v53 = 0;
          lambda_86f01d7d0b9d63c376341a2e740484bc_::operator()((__int64)&v51);
LABEL_46:
          if ( (unsigned __int64)v45 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
            RegCloseKey(v45);
          goto LABEL_48;
        }
      }
      v27 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&hKey, lpValueName, 0LL, v23);
      v10 = v27;
      if ( v27 < 0 )
      {
        v26 = 290LL;
        goto LABEL_44;
      }
      v42 = 1;
      v28 = 0;
    }
    v29 = RegQueryValueExW(v45, lpValueName, 0LL, 0LL, 0LL, 0LL);
    v10 = v29;
    if ( !v29 || v29 == 234 )
      goto LABEL_55;
    if ( (unsigned int)(v29 - 2) > 1 )
    {
      v31 = v29 < 0;
      if ( v29 > 0 )
      {
        v10 = (unsigned __int16)v29 | 0x80070000;
        v31 = 1;
      }
      if ( v31 )
      {
        v25 = v10;
        v26 = 296LL;
        goto LABEL_45;
      }
      if ( v28 )
        goto LABEL_55;
    }
    v27 = Common::RegistryKey::SetStringValue((Common::RegistryKey *)&v45, lpValueName, 0LL, v30);
    v10 = v27;
    if ( v27 >= 0 )
    {
LABEL_55:
      if ( (unsigned __int64)v45 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v45);
      if ( (unsigned __int64)v46 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v46);
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(hKey);
      if ( (unsigned __int64)v47 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
        RegCloseKey(v47);
      RtlReleaseSRWLockExclusive(&stru_18033B220);
      v10 = 0;
      goto LABEL_64;
    }
    v26 = 299LL;
LABEL_44:
    v25 = (unsigned int)v27;
    goto LABEL_45;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xF8,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)(unsigned int)PersistedRegKeyPath);
LABEL_68:
  Common::GlobalHeap::Free(P);
  return v10;
}
