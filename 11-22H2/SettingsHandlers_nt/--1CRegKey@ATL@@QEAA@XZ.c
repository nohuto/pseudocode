/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x180012168
 * Callers:
 *     _GetSlateATList_::_1_::dtor$0 @ 0x18025C003 (_GetSlateATList_--_1_--dtor$0.c)
 *     _ATManager::GetAccommodations_::_1_::dtor$0 @ 0x18025C015 (_ATManager--GetAccommodations_--_1_--dtor$0.c)
 *     __anonymous_namespace_::WriteAccessibilityConfigStringListToRegistry_::_1_::dtor$1 @ 0x18027808C (__anonymous_namespace_--WriteAccessibilityConfigStringListToRegistry_--_1_--dtor$1.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0 @ 0x180278184 (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$0.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1 @ 0x18027822A (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$1.c)
 *     _StartList::GetLogonConfigList_::_1_::dtor$0 @ 0x180278272 (_StartList--GetLogonConfigList_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$8 @ 0x1802782A8 (_StartList--LoadSettings_--_1_--dtor$8.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x1802782DE (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     _StartList::LoadSettings_::_1_::dtor$2 @ 0x1802782F0 (_StartList--LoadSettings_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CRegKey::~CRegKey(ATL::CRegKey *this)
{
  ATL::CRegKey::Close(this);
}
