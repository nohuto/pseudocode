/*
 * XREFs of ?AddItems@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z @ 0x180057B08
 * Callers:
 *     ??0RegistryBasedIdListAliasTranslator@@QEAA@XZ @ 0x180057AA4 (--0RegistryBasedIdListAliasTranslator@@QEAA@XZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057C64 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z @ 0x180319640 (-TryAddItem@RegistryBasedIdListAliasTranslator@@AEAAXPEAUHKEY__@@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall RegistryBasedIdListAliasTranslator::AddItems(
        RegistryBasedIdListAliasTranslator *this,
        HKEY hKey,
        const unsigned __int16 *a3)
{
  DWORD v4; // ebx
  DWORD i; // edx
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKeya; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[256]; // [rsp+50h] [rbp-B0h] BYREF

  hKeya = 0LL;
  if ( !RegOpenKeyExW(
          hKey,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\IdListAliasTranslations",
          0,
          0x20019u,
          &hKeya) )
  {
    v4 = 0;
    for ( i = 0; ; i = v4 )
    {
      cchName = 255;
      if ( RegEnumKeyExW(hKeya, i, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      RegistryBasedIdListAliasTranslator::TryAddItem(this, hKeya, Name);
      ++v4;
    }
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKeya);
}
