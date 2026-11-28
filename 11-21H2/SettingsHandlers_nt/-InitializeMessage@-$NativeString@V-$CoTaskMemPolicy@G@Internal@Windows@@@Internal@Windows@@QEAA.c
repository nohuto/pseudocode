/*
 * XREFs of ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18008D658
 * Callers:
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18008FCB0 (-get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z @ 0x1800A3088 (-_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z.c)
 *     ?get_Description@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180117380 (-get_Description@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180131590 (-GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspec.c)
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x180131D30 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z @ 0x18014EE3C (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV-$ComPtr@V-$AgileObserva.c)
 *     ?GetValue@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180154910 (-GetValue@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800553B4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
        __int64 a1,
        const void *a2,
        ...)
{
  unsigned __int64 v3; // rcx
  int v5; // ebx
  signed int LastError; // eax
  unsigned __int64 v7; // rax
  __int64 v8; // rax
  WCHAR *lpBuffer; // [rsp+20h] [rbp-58h]
  DWORD nSize; // [rsp+28h] [rbp-50h]
  va_list Arguments; // [rsp+40h] [rbp-38h] BYREF
  va_list va; // [rsp+90h] [rbp+18h] BYREF

  va_start(va, a2);
  v3 = 32LL;
  while ( 1 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(a1, v3);
    if ( v5 < 0 )
      break;
    nSize = *(_QWORD *)(a1 + 16);
    lpBuffer = *(WCHAR **)a1;
    va_copy(Arguments, va);
    if ( FormatMessageW(0x400u, a2, 0, 0, lpBuffer, nSize, &Arguments) )
    {
      v8 = -1LL;
      v5 = 0;
      goto LABEL_13;
    }
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
    if ( v5 >= 0 )
    {
      v5 = -2147467259;
      break;
    }
    if ( v5 != -2147024774 )
      break;
    v7 = *(_QWORD *)(a1 + 16);
    v3 = v7 + 32;
    if ( v7 + 32 < v7 )
    {
      v5 = -2147024362;
      break;
    }
  }
  if ( *(_QWORD *)a1 )
  {
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
  v8 = 0LL;
LABEL_13:
  *(_QWORD *)(a1 + 8) = v8;
  return (unsigned int)v5;
}
