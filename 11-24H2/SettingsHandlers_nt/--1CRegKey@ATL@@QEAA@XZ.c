/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x1800591C4
 * Callers:
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$0 @ 0x1802B6593 (_ATL--CRegParser--RegisterSubkeys_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$9 @ 0x1802B65A5 (_StartList--LoadSettings_--_1_--dtor$9.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0 @ 0x1802C848A (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$0.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1 @ 0x1802C8530 (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$1.c)
 *     _StartList::GetLogonConfigList_::_1_::dtor$0 @ 0x1802C8578 (_StartList--GetLogonConfigList_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$8 @ 0x1802C85AE (_StartList--LoadSettings_--_1_--dtor$8.c)
 *     _StartList::LoadSettings_::_1_::dtor$2 @ 0x1802C85F6 (_StartList--LoadSettings_--_1_--dtor$2.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x1802C861A (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$1 @ 0x1802C86CE (__anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry_--_1_--dtor$1.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$0 @ 0x1802C86E0 (_SettingsCopier--CopyATSettings_--_1_--dtor$0.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$1 @ 0x1802C86F2 (_SettingsCopier--CopyATSettings_--_1_--dtor$1.c)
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
