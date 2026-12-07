/*
 * XREFs of ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 * Callers:
 *     ?_SendEmail@CDirectAccessListener@DataModel@SystemSettings@@AEBAXQEBG@Z
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@AEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@H@Z
 *     ?get_Description@CLastProductKeySetting@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?get_Description@LockScreenStatusSlot@Personalization@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?GetProperty@ThemePreviewItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ
 *     ?GetValue@ThemeSettingItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeMessage(
        WCHAR **a1,
        const void *a2,
        ...)
{
  __int64 v4; // rbp
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rsi
  unsigned __int64 v7; // rcx
  WCHAR *v8; // rax
  signed int Error; // ebx
  WCHAR *lpBuffer; // rcx
  WCHAR *nSize; // rax
  unsigned __int64 v12; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  WCHAR *v16; // rax
  unsigned __int64 v17; // [rsp+40h] [rbp-48h] BYREF
  va_list Arguments; // [rsp+48h] [rbp-40h] BYREF
  va_list va; // [rsp+A0h] [rbp+18h] BYREF

  va_start(va, a2);
  Arguments = 0LL;
  v4 = -1LL;
  v5 = 32LL;
  while ( 1 )
  {
    v6 = v5 + 1;
    if ( v5 + 1 < v5 )
    {
LABEL_17:
      Error = -2147024362;
      goto LABEL_18;
    }
    v7 = (unsigned __int64)a1[2];
    if ( v7 == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
      if ( *a1 )
      {
        v7 = (unsigned __int64)a1[1] + 1;
      }
      else
      {
        v7 = 0LL;
      }
      a1[2] = (WCHAR *)v7;
    }
    if ( !v7 )
    {
      v17 = 0LL;
      if ( !is_mul_ok(v6, 2uLL) )
      {
        goto LABEL_17;
      }
      v8 = (WCHAR *)CoTaskMemAlloc(2 * v6);
      if ( v8 )
      {
        a1[2] = (WCHAR *)v6;
        *a1 = v8;
        *v8 = 0;
        goto LABEL_14;
      }
      Error = -2147024882;
LABEL_13:
      if ( Error < 0 )
      {
        goto LABEL_18;
      }
      goto LABEL_14;
    }
    Error = 0;
    if ( v6 <= v7 )
    {
      goto LABEL_13;
    }
    v17 = 0LL;
    Error = ULongLongMult(v7, 2uLL, &v17);
    if ( Error < 0 )
    {
      goto LABEL_13;
    }
    v15 = v17;
    if ( v17 - v14 > 0x800 )
    {
      v15 = v14 + 2048;
    }
    if ( v6 > v15 )
    {
      v15 = v6;
    }
    v16 = (WCHAR *)CoTaskMemRealloc(*a1, 2 * v15);
    if ( !v16 )
    {
      Error = -2147024882;
      goto LABEL_18;
    }
    a1[2] = (WCHAR *)v15;
    *a1 = v16;
LABEL_14:
    lpBuffer = *a1;
    nSize = a1[2];
    va_copy(Arguments, va);
    if ( FormatMessageW(0x400u, a2, 0, 0, lpBuffer, (DWORD)nSize, &Arguments) )
    {
      break;
    }
    Error = ResultFromKnownLastError();
    if ( Error != -2147024774 )
    {
      goto LABEL_32;
    }
    v12 = (unsigned __int64)a1[2];
    v5 = v12 + 32;
    if ( v12 + 32 < v12 )
    {
      goto LABEL_17;
    }
  }
  Error = 0;
LABEL_32:
  if ( Error >= 0 )
  {
    goto LABEL_21;
  }
LABEL_18:
  if ( *a1 )
  {
    CoTaskMemFree(*a1);
    *a1 = 0LL;
  }
  a1[2] = 0LL;
  v4 = 0LL;
LABEL_21:
  a1[1] = (WCHAR *)v4;
  return (unsigned int)Error;
}
