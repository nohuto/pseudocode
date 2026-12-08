/*
 * XREFs of ?GetCapabilityNameFromInterfaceClassGuid@CDeviceSettingsProvider@@AEAAJPEBGPEAPEAG@Z
 * Callers:
 *     ?GetSettingsCollection@CDeviceSettingsProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?DoesClassHaveProperty@CapabilityUtils@@YAJPEBGKPEA_N@Z
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z
 *     ?GetKnownDeviceClassFriendlyName@CapabilityUtils@@YAJPEBGPEAPEAG@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDeviceSettingsProvider::GetCapabilityNameFromInterfaceClassGuid(
        HSTRING *this,
        WCHAR *a2,
        unsigned __int16 **a3)
{
  bool *v6; // r9
  signed int LastError; // eax
  int HaveProperty; // ebx
  int KnownDeviceClassFriendlyName; // eax
  unsigned __int16 **v10; // r8
  const unsigned __int16 *StringRawBuffer; // rax
  unsigned __int16 *v12; // rax
  unsigned int v14; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int16 v15[4]; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v16; // [rsp+30h] [rbp-D0h]
  __int64 v17; // [rsp+38h] [rbp-C8h]
  WCHAR Buffer[264]; // [rsp+40h] [rbp-C0h] BYREF

  *a3 = 0LL;
  *(_QWORD *)v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  if ( _wcsicmp(L"{21157C1F-2651-4CC1-90CA-1F28B02263F6}", a2) )
  {
    HaveProperty = CapabilityUtils::DoesClassHaveProperty(a2, (const unsigned __int16 *)2, (bool *)&v14, v6);
    if ( HaveProperty < 0 )
    {
      goto LABEL_13;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
    v16 = -1LL;
    v17 = -1LL;
    if ( (_BYTE)v14 )
    {
      KnownDeviceClassFriendlyName = CapabilityUtils::GetKnownDeviceClassFriendlyName((CapabilityUtils *)a2, v15, v10);
    }
    else
    {
      StringRawBuffer = WindowsGetStringRawBuffer(this[3], 0LL);
      KnownDeviceClassFriendlyName = CapabilityUtils::GetCustomDeviceClassFriendlyName(a2, StringRawBuffer, 0LL, v15);
    }
  }
  else
  {
    if ( !LoadStringW((HINSTANCE)&_ImageBase, 0x15C6u, Buffer, 260) )
    {
      LastError = GetLastError();
      HaveProperty = LastError;
      if ( LastError > 0 )
      {
        HaveProperty = (unsigned __int16)LastError | 0x80070000;
      }
      goto LABEL_11;
    }
    KnownDeviceClassFriendlyName = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                     (__int64)v15,
                                     (__int64)Buffer,
                                     0xFFFFFFFFFFFFFFFFuLL);
  }
  HaveProperty = KnownDeviceClassFriendlyName;
LABEL_11:
  if ( HaveProperty >= 0 )
  {
    v12 = *(unsigned __int16 **)v15;
    *(_QWORD *)v15 = 0LL;
    v17 = 0LL;
    v16 = 0LL;
    *a3 = v12;
  }
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
  return (unsigned int)HaveProperty;
}
