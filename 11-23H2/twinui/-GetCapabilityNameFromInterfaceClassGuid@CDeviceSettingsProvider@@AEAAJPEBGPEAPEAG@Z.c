/*
 * XREFs of ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z @ 0x18036196C
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x180361D60 (-GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z @ 0x18036F36C (-DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z.c)
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x18036F534 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z @ 0x18036FCE8 (-GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CDeviceSettingsProvider::GetCapabilityNameFromInterfaceClassGuid(
        HSTRING *this,
        WCHAR *a2,
        unsigned __int16 **a3)
{
  bool *v6; // r9
  __int64 v7; // r9
  signed int LastError; // eax
  signed int HaveProperty; // ebx
  signed int KnownDeviceClassFriendlyName; // eax
  unsigned __int16 **v11; // r8
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int16 *v13; // rax
  unsigned __int16 **v15; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 v16[4]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+30h] [rbp-D0h]
  __int64 v18; // [rsp+38h] [rbp-C8h]
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0LL;
  *(_QWORD *)v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  if ( _wcsicmp(L"{21157C1F-2651-4CC1-90CA-1F28B02263F6}", (const wchar_t *)a2) )
  {
    HaveProperty = CapabilityUtils::DoesClassHaveProperty(a2, (const unsigned __int16 *)2, (unsigned int)&v15, v6);
    if ( HaveProperty < 0 )
      goto LABEL_13;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
    v17 = -1LL;
    v18 = -1LL;
    if ( (_BYTE)v15 )
    {
      KnownDeviceClassFriendlyName = CapabilityUtils::GetKnownDeviceClassFriendlyName((CapabilityUtils *)a2, v16, v11);
    }
    else
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(this[3], 0LL);
      KnownDeviceClassFriendlyName = CapabilityUtils::GetCustomDeviceClassFriendlyName(
                                       a2,
                                       StringRawBuffer,
                                       0LL,
                                       (unsigned int)v16,
                                       v15);
    }
  }
  else
  {
    if ( !LoadStringW((HINSTANCE)&_ImageBase, 0x15C6u, Buffer, 260) )
    {
      LastError = GetLastError();
      HaveProperty = LastError;
      if ( LastError > 0 )
        HaveProperty = (unsigned __int16)LastError | 0x80070000;
      goto LABEL_11;
    }
    KnownDeviceClassFriendlyName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                     (__int64)v16,
                                     (__int64)Buffer,
                                     0xFFFFFFFFFFFFFFFFuLL,
                                     v7);
  }
  HaveProperty = KnownDeviceClassFriendlyName;
LABEL_11:
  if ( HaveProperty >= 0 )
  {
    v13 = *(unsigned __int16 **)v16;
    *(_QWORD *)v16 = 0LL;
    v18 = 0LL;
    v17 = 0LL;
    *a3 = v13;
  }
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  return (unsigned int)HaveProperty;
}
