/*
 * XREFs of ?_DeleteImmDSwitchHotkeys@InputProfileSettings@@AEAAXI@Z @ 0x180298C04
 * Callers:
 *     ?EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z @ 0x180297804 (-EnableProfiles@InputProfileSettings@@QEAAJPEBGK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     _o_wcstoul_0 @ 0x18005EB98 (_o_wcstoul_0.c)
 *     ?Close@CInputDllRegKey@@QEAAJXZ @ 0x180296924 (-Close@CInputDllRegKey@@QEAAJXZ.c)
 *     ?Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z @ 0x180296CD0 (-Open@CMyRegKey@@QEAAJPEAUHKEY__@@PEBGK@Z.c)
 *     ?EnumKey@CMyRegKey@@QEAAJKPEAGK@Z @ 0x180297E70 (-EnumKey@CMyRegKey@@QEAAJKPEAGK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18029A490 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotK.c)
 */

void __fastcall InputProfileSettings::_DeleteImmDSwitchHotkeys(InputProfileSettings *this, int a2)
{
  DWORD i; // ebx
  HKEY v5; // rdx
  BYTE Data[4]; // [rsp+30h] [rbp-40h] BYREF
  DWORD cbData; // [rsp+34h] [rbp-3Ch] BYREF
  DWORD Type; // [rsp+38h] [rbp-38h] BYREF
  void **v9; // [rsp+40h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-28h]
  wchar_t String[12]; // [rsp+50h] [rbp-20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_KeyboardSettings_InputProfileHotKeys>::GetImpl'::`2'::impl);
  for ( i = 0; !CMyRegKey::EnumKey((HKEY *)this + 12, i, (WCHAR *)String, 9u); ++i )
  {
    if ( String[0] && o_wcstoul_0(String, 0LL, 16) - 256 <= 0x1F )
    {
      v5 = (HKEY)*((_QWORD *)this + 13);
      *(_DWORD *)Data = 0;
      v9 = &CInputDllEnumRegBase::`vftable';
      hKey = 0LL;
      if ( !(unsigned int)CMyRegKey::Open((CMyRegKey *)&v9, v5, (LPCWSTR)String) )
      {
        Type = 0;
        cbData = 4;
        if ( !RegQueryValueExW(hKey, L"Target IME", 0LL, &Type, Data, &cbData) && *(_DWORD *)Data == a2 )
        {
          CInputDllRegKey::Close((CInputDllRegKey *)&v9);
          if ( !RegDeleteKeyExW(*((HKEY *)this + 13), (LPCWSTR)String, 0, 0) )
            --i;
        }
      }
      v9 = &CInputDllEnumRegBase::`vftable';
      CInputDllRegKey::Close((CInputDllRegKey *)&v9);
    }
  }
}
