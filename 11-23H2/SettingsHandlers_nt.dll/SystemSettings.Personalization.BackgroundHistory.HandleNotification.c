/*
 * XREFs of ?HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Personalization::BackgroundHistory::HandleNotification(__int64 a1, int a2)
{
  int v3; // edi
  __int64 i; // rbx
  __int64 v5; // r9
  const WCHAR *v6; // rcx
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString2; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v9; // [rsp+38h] [rbp-C8h]
  __int64 v10; // [rsp+40h] [rbp-C0h]
  unsigned __int16 v11[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (unsigned int)(a2 - 6) <= 1 )
  {
    if ( AreStickersOnCurrentWallpaper() )
    {
      return;
    }
    v3 = 0;
    for ( i = a1 + 32; ; i += 32LL )
    {
      bIgnoreCase[0] = v3;
      if ( StringCchPrintfW(v11, 0x104uLL, (size_t *)L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)bIgnoreCase) >= 0 )
      {
        lpString2 = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
        v9 = -1LL;
        v10 = -1LL;
        if ( (int)SHRegAllocData(
                    HKEY_CURRENT_USER,
                    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                    v11,
                    v5,
                    (void **)&lpString2) >= 0 )
        {
          v6 = (const WCHAR *)i;
          if ( *(_QWORD *)(i + 24) >= 8uLL )
          {
            v6 = *(const WCHAR **)i;
          }
          if ( CompareStringOrdinal(v6, -1, lpString2, -1, 1) != 2 )
          {
            CImageWithHistorySetting::UpdateHistory((CImageWithHistorySetting *)(a1 - 224));
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
            return;
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      }
      if ( (unsigned int)++v3 >= 5 )
      {
        return;
      }
    }
  }
  if ( !a2 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
      (const unsigned __int16 *)&stru_1802F5A68);
  }
}
