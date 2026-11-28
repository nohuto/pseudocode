/*
 * XREFs of ?HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180116A80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180057A88 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ @ 0x180107844 (-AreStickersOnCurrentWallpaper@@YA_NXZ.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x180116BF8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x1801B7EE8 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::BackgroundHistory::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  int v4; // edi
  __int64 i; // rbx
  int v6; // r9d
  const WCHAR *v7; // rcx
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-E0h]
  unsigned int *v9; // [rsp+28h] [rbp-D8h]
  LPCWCH lpString2; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v13[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (unsigned int)(a2 - 6) <= 1 )
  {
    if ( AreStickersOnCurrentWallpaper() )
      return;
    v4 = 0;
    for ( i = a1 + 32; ; i += 32LL )
    {
      bIgnoreCase[0] = v4;
      if ( StringCchPrintfW(v13, 0x104uLL, (size_t *)L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)bIgnoreCase) >= 0 )
      {
        lpString2 = 0LL;
        v11 = 0LL;
        v12 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
        v11 = -1LL;
        v12 = -1LL;
        if ( SHRegAllocData(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
               v13,
               v6,
               (void **)&lpString2,
               v9) >= 0 )
        {
          v7 = (const WCHAR *)i;
          if ( *(_QWORD *)(i + 24) >= 8uLL )
            v7 = *(const WCHAR **)i;
          if ( CompareStringOrdinal(v7, -1, lpString2, -1, 1) != 2 )
          {
            CImageWithHistorySetting::UpdateHistory((CImageWithHistorySetting *)(a1 - 224));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
            return;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      }
      if ( (unsigned int)++v4 >= 5 )
        return;
    }
  }
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      (const WCHAR *)&stru_1802F5A68,
      a3);
}
