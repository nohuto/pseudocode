/*
 * XREFs of ?DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x180172820
 * Callers:
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x180106808 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 *     ?DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x180172820 (-DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     RegEnumKeyExW @ 0x18004A2B0 (RegEnumKeyExW.c)
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A92C8 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800F4BB0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z @ 0x180172820 (-DeleteRegistryTreeNoFollow@TipRegistryStorage@details@tip2@@AEAAJPEAUHKEY__@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall tip2::details::TipRegistryStorage::DeleteRegistryTreeNoFollow(
        tip2::details::TipRegistryStorage *this,
        HKEY a2,
        const unsigned __int16 *a3)
{
  ULONG v3; // ebx
  HANDLE *v7; // rax
  unsigned int v8; // edi
  int v10; // eax
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t Str[256]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = 0;
  if ( !a2 || !a3 || !*a3 || wcschr(a3, 0x5Cu) )
    return 87LL;
  hKey = 0LL;
  v7 = (HANDLE *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(&hKey);
  v8 = RegOpenKeyExInternalW(a2, a3, 8u, 0x10008u, v7, 0LL);
  if ( v8 )
    goto LABEL_6;
  do
  {
    cchName = 256;
    v8 = RegEnumKeyExW(hKey, 0, Str, &cchName, 0LL, 0LL, 0LL, 0LL);
    if ( v8 )
      break;
    v8 = tip2::details::TipRegistryStorage::DeleteRegistryTreeNoFollow(this, hKey, Str);
  }
  while ( !v8 );
  if ( v8 != 259 )
  {
LABEL_6:
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return v8;
  }
  else
  {
    v10 = NtDeleteKey(hKey);
    if ( v10 < 0 )
      v3 = RtlNtStatusToDosError(v10);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
    return v3;
  }
}
