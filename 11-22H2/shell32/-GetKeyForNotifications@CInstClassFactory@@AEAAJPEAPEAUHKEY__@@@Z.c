/*
 * XREFs of ?GetKeyForNotifications@CInstClassFactory@@AEAAJPEAPEAUHKEY__@@@Z @ 0x18024F2F0
 * Callers:
 *     ?GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z @ 0x18024F280 (-GetKey@CInstClassFactory@@UEAAJKPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800B0C28 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall CInstClassFactory::GetKeyForNotifications(CInstClassFactory *this, HKEY *a2)
{
  int v4; // ebx
  HKEY *v5; // rdi
  LSTATUS v6; // eax
  signed int v7; // esi
  LSTATUS v8; // eax
  HKEY v9; // rsi
  DWORD v10; // ebx
  HKEY v11; // rcx
  DWORD v12; // ebx
  HKEY v13; // rsi
  DWORD LastError; // ebx
  LSTATUS v15; // eax
  LSTATUS v16; // eax
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v20[80]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[256]; // [rsp+90h] [rbp-70h] BYREF

  *a2 = 0LL;
  v4 = -2147418113;
  v5 = (HKEY *)((char *)this + 80);
  if ( !*((_QWORD *)this + 10) )
  {
    SHStringFromGUIDW((char *)this + 40, v20, 39LL);
    v4 = StringCchPrintfW(SubKey, 255LL, L"Software\\Classes\\CLSID\\%ls\\Instance", v20);
    if ( v4 >= 0 )
    {
      phkResult = 0LL;
      v6 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x10u, &phkResult);
      v7 = v6;
      if ( v6 > 0 )
        v7 = (unsigned __int16)v6 | 0x80070000;
      hKey = 0LL;
      v8 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x10u, &hKey);
      v4 = v8;
      if ( v8 > 0 )
        v4 = (unsigned __int16)v8 | 0x80070000;
      if ( v7 < 0 )
      {
        if ( v4 < 0 )
        {
LABEL_22:
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
          wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&phkResult);
          goto LABEL_23;
        }
        v13 = *v5;
        if ( *v5 )
        {
          LastError = GetLastError();
          RegCloseKey(v13);
          SetLastError(LastError);
        }
        v11 = hKey;
      }
      else
      {
        v9 = *v5;
        if ( v4 >= 0 )
        {
          if ( v9 )
          {
            v10 = GetLastError();
            RegCloseKey(v9);
            SetLastError(v10);
          }
          *v5 = 0LL;
          v11 = (HKEY)*((_QWORD *)this + 4);
          goto LABEL_20;
        }
        if ( v9 )
        {
          v12 = GetLastError();
          RegCloseKey(v9);
          SetLastError(v12);
        }
        v11 = phkResult;
      }
      *v5 = 0LL;
LABEL_20:
      v15 = RegOpenKeyExW(v11, 0LL, 0, 0x10u, v5);
      v4 = v15;
      if ( v15 > 0 )
        v4 = (unsigned __int16)v15 | 0x80070000;
      goto LABEL_22;
    }
  }
LABEL_23:
  if ( *v5 )
  {
    v16 = RegOpenKeyExW(*v5, 0LL, 0, 0x10u, a2);
    v4 = v16;
    if ( v16 > 0 )
      return (unsigned __int16)v16 | 0x80070000;
  }
  return (unsigned int)v4;
}
