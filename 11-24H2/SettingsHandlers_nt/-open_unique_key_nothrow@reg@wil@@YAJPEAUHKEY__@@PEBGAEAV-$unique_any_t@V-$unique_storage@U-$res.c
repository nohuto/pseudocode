/*
 * XREFs of ?open_unique_key_nothrow@reg@wil@@YAJPEAUHKEY__@@PEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@W4key_access@12@@Z @ 0x1800BFE80
 * Callers:
 *     ?GetSettingsCollection@CCustomizeCursorSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800BABF0 (-GetSettingsCollection@CCustomizeCursorSetting@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?HandleNotification@CCustomizeCursorSetting@DataModel@SystemSettings@@UEAAXW4CursorNotification@23@@Z @ 0x1800BB380 (-HandleNotification@CCustomizeCursorSetting@DataModel@SystemSettings@@UEAAXW4CursorNotification@.c)
 *     ?LoadCustomCursorData@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJXZ @ 0x1800BBDF8 (-LoadCustomCursorData@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJXZ.c)
 *     ?ResetCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ @ 0x1800BCF08 (-ResetCursor@CCursor@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?SetCursorCustomizedStatus@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJK_NPEBG@Z @ 0x1800BD314 (-SetCursorCustomizedStatus@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJK_NPEBG@Z.c)
 *     ?SetCustomCursorFromFile@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJIPEBG@Z @ 0x1800BD728 (-SetCustomCursorFromFile@CMouseCursorHelper@DataModel@SystemSettings@@QEAAJIPEBG@Z.c)
 * Callees:
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x18005B9B4 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@.c)
 *     ?get_access_flags@reg_view_details@reg@wil@@YAKW4key_access@23@@Z @ 0x1800BFDF0 (-get_access_flags@reg_view_details@reg@wil@@YAKW4key_access@23@@Z.c)
 */

LSTATUS __fastcall wil::reg::open_unique_key_nothrow(__int64 a1, const WCHAR *a2, HKEY *a3, int a4)
{
  HKEY *phkResult; // rbx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  REGSAM access_flags; // eax
  LSTATUS result; // eax

  phkResult = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::put(a3);
  access_flags = wil::reg::reg_view_details::get_access_flags(a4, v7, v8, v9);
  result = RegOpenKeyExW(HKEY_CURRENT_USER, a2, 0, access_flags, phkResult);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
