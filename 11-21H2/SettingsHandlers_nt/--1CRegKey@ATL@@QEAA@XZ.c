/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x18001483C
 * Callers:
 *     _StartList::HandleFirstTime_::_1_::dtor$2 @ 0x1802354BC (_StartList--HandleFirstTime_--_1_--dtor$2.c)
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$2 @ 0x1802354CE (_ATL--CRegParser--RegisterSubkeys_--_1_--dtor$2.c)
 *     _GetSlateATList_::_1_::dtor$0 @ 0x180249EF2 (_GetSlateATList_--_1_--dtor$0.c)
 *     _SetSlateDefaultAT_::_1_::dtor$0 @ 0x180249FC1 (_SetSlateDefaultAT_--_1_--dtor$0.c)
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$1 @ 0x180249FE5 (__anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry_--_1_--dtor$1.c)
 *     _Accommodation::Open_::_1_::dtor$1 @ 0x18024A0CB (_Accommodation--Open_--_1_--dtor$1.c)
 *     _StartList::BuildConfigList_::_1_::dtor$2 @ 0x18024A183 (_StartList--BuildConfigList_--_1_--dtor$2.c)
 *     _StartList::LoadSettings_::_1_::dtor$0 @ 0x18024A201 (_StartList--LoadSettings_--_1_--dtor$0.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x18024A225 (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     _StartList::LoadSettings_::_1_::dtor$5 @ 0x18024A237 (_StartList--LoadSettings_--_1_--dtor$5.c)
 *     _StartList::LoadSettings_::_1_::dtor$8 @ 0x18024A249 (_StartList--LoadSettings_--_1_--dtor$8.c)
 *     _StartList::LoadSettings_::_1_::dtor$9 @ 0x18024A25B (_StartList--LoadSettings_--_1_--dtor$9.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0 @ 0x18024A30C (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$0.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1 @ 0x18024A31E (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CRegKey::~CRegKey(HKEY *this)
{
  HKEY v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    RegCloseKey(v2);
    *this = 0LL;
  }
}
