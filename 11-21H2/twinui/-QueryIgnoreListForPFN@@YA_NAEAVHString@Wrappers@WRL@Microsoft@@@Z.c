/*
 * XREFs of ?QueryIgnoreListForPFN@@YA_NAEAVHString@Wrappers@WRL@Microsoft@@@Z @ 0x180134D98
 * Callers:
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z @ 0x18013430C (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@_K_N@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180021398 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x18003F2C4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800609B8 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x18006B6E0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 */

char __fastcall QueryIgnoreListForPFN(Microsoft::WRL::Wrappers::Details **a1)
{
  DWORD v2; // ebx
  char v3; // di
  LSTATUS v4; // eax
  HSTRING v5; // r8
  HSTRING v6; // rcx
  unsigned __int64 v7; // rdx
  LSTATUS v8; // esi
  int v9; // eax
  DWORD cSubKeys[2]; // [rsp+68h] [rbp-A0h] BYREF
  HSTRING string; // [rsp+70h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+78h] [rbp-90h] BYREF
  DWORD cchClass; // [rsp+80h] [rbp-88h] BYREF
  DWORD cchName; // [rsp+84h] [rbp-84h] BYREF
  DWORD cbSecurityDescriptor; // [rsp+88h] [rbp-80h] BYREF
  DWORD cbMaxValueLen; // [rsp+8Ch] [rbp-7Ch] BYREF
  DWORD cbMaxValueNameLen; // [rsp+90h] [rbp-78h] BYREF
  DWORD cValues; // [rsp+94h] [rbp-74h] BYREF
  DWORD cbMaxClassLen; // [rsp+98h] [rbp-70h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+9Ch] [rbp-6Ch] BYREF
  _FILETIME ftLastWriteTime; // [rsp+A0h] [rbp-68h] BYREF
  WCHAR Name[256]; // [rsp+A8h] [rbp-60h] BYREF
  WCHAR Class[264]; // [rsp+2A8h] [rbp+1A0h] BYREF

  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\MSIXVCRemediation\\IgnoreList", 0, 0x20019u, &hKey)
    || (memset_0(Class, 0, 0x208uLL),
        cchClass = 260,
        cSubKeys[0] = 0,
        RegQueryInfoKeyW(
          hKey,
          Class,
          &cchClass,
          0LL,
          cSubKeys,
          &cbMaxSubKeyLen,
          &cbMaxClassLen,
          &cValues,
          &cbMaxValueNameLen,
          &cbMaxValueLen,
          &cbSecurityDescriptor,
          &ftLastWriteTime),
        !cSubKeys[0]) )
  {
LABEL_11:
    v3 = 0;
  }
  else
  {
    v2 = 0;
    v3 = 1;
    while ( 1 )
    {
      cchName = 255;
      v4 = RegEnumKeyExW(hKey, v2, Name, &cchName, 0LL, 0LL, 0LL, &ftLastWriteTime);
      v6 = 0LL;
      v7 = -1LL;
      v8 = v4;
      string = 0LL;
      do
        ++v7;
      while ( Name[v7] );
      if ( v7 <= 0xFFFFFFFF )
      {
        Microsoft::WRL::Wrappers::HString::Set(&string, Name, v7);
        v6 = string;
      }
      if ( !v8 )
      {
        v9 = Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(*a1, v6, v5);
        v6 = string;
        if ( !v9 )
          break;
      }
      WindowsDeleteString(v6);
      ++v2;
      string = 0LL;
      if ( v2 >= cSubKeys[0] )
        goto LABEL_11;
    }
    WindowsDeleteString(string);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  return v3;
}
