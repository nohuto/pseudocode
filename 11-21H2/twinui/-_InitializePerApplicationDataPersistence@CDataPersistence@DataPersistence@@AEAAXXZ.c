/*
 * XREFs of ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AEAAXXZ @ 0x18001FCD0
 * Callers:
 *     ?RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ @ 0x18001E95C (-RuntimeClassInitialize@CDataPersistence@DataPersistence@@QEAAJXZ.c)
 * Callees:
 *     ?CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z @ 0x1800465D4 (-CreateShellSessionKey@@YAJKPEAPEAUHKEY__@@@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18007F67C (-AddItem@-$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringComp.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     ?GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z @ 0x18040D540 (-GetSinglePackageFullNameFromPackageFamilyName@CallerIdentity@@YAJPEBGPEAPEAG@Z.c)
 *     ?PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YA_NPEBG0@Z @ 0x18040D6B4 (-PackageRelativeAppIDExistsInPackageFullName@CallerIdentity@@YA_NPEBG0@Z.c)
 */

void __fastcall DataPersistence::CDataPersistence::_InitializePerApplicationDataPersistence(RTL_SRWLOCK *this)
{
  HKEY *v2; // rdi
  HKEY v3; // rcx
  DWORD v4; // edx
  DWORD i; // r14d
  char v6; // bl
  LONG v7; // eax
  bool v8; // sf
  unsigned __int16 **v9; // r8
  const unsigned __int16 *v10; // r8
  HKEY v11; // rcx
  DWORD cchValueName; // [rsp+50h] [rbp-B0h] BYREF
  DWORD Type; // [rsp+54h] [rbp-ACh] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  DWORD dwDisposition; // [rsp+60h] [rbp-A0h] BYREF
  UINT32 packageRelativeApplicationIdLength; // [rsp+64h] [rbp-9Ch] BYREF
  UINT32 packageFamilyNameLength; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v18; // [rsp+6Ch] [rbp-94h] BYREF
  unsigned int v19; // [rsp+70h] [rbp-90h] BYREF
  PCWSTR packageFullName; // [rsp+78h] [rbp-88h] BYREF
  __int64 v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+88h] [rbp-78h]
  WCHAR *v23; // [rsp+90h] [rbp-70h] BYREF
  RTL_SRWLOCK *v24; // [rsp+98h] [rbp-68h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR packageRelativeApplicationId[72]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR applicationUserModelId[512]; // [rsp+1C0h] [rbp+C0h] BYREF

  hKey = 0LL;
  if ( CreateShellSessionKey((unsigned int)this, &hKey) >= 0 )
  {
    v2 = (HKEY *)&this[22];
    if ( !RegCreateKeyExW(
            hKey,
            L"ImmersiveShell\\PersistedApplicationData\\Volatile",
            0,
            0LL,
            1u,
            0xF003Fu,
            0LL,
            (PHKEY)&this[22],
            &dwDisposition)
      && dwDisposition == 2 )
    {
      AcquireSRWLockExclusive(this + 25);
      v24 = this + 25;
      memset_0(applicationUserModelId, 0, sizeof(applicationUserModelId));
      v4 = 0;
      for ( i = 0; ; v4 = i )
      {
        v11 = *v2;
        cchValueName = 512;
        if ( RegEnumValueW(v11, v4, applicationUserModelId, &cchValueName, 0LL, &Type, 0LL, 0LL) )
          break;
        if ( Type == 4 )
        {
          v6 = 0;
          packageFamilyNameLength = 65;
          packageRelativeApplicationIdLength = 66;
          v7 = ParseApplicationUserModelId(
                 applicationUserModelId,
                 &packageFamilyNameLength,
                 packageFamilyName,
                 &packageRelativeApplicationIdLength,
                 packageRelativeApplicationId);
          v8 = v7 < 0;
          if ( v7 > 0 )
            v8 = 1;
          if ( !v8 )
          {
            packageFullName = 0LL;
            v21 = 0LL;
            v22 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&packageFullName);
            v21 = -1LL;
            v22 = -1LL;
            if ( (int)CallerIdentity::GetSinglePackageFullNameFromPackageFamilyName(
                        packageFamilyName,
                        (const unsigned __int16 *)&packageFullName,
                        v9) >= 0
              && CallerIdentity::PackageRelativeAppIDExistsInPackageFullName(
                   packageFullName,
                   packageRelativeApplicationId,
                   v10) )
            {
              v6 = 1;
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&packageFullName);
            if ( v6 && (int)SHRegGetDWORD(*v2, 0LL, (const unsigned __int16 *)applicationUserModelId, &v18) >= 0 )
            {
              v19 = v18;
              v23 = applicationUserModelId;
              CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::AddItem(
                &this[26],
                &v23,
                &v19);
            }
          }
        }
        ++i;
      }
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v24);
    }
  }
  v3 = hKey;
  hKey = 0LL;
  if ( v3 )
    RegCloseKey(v3);
}
