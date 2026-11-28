/*
 * XREFs of ?Initialize@PermissionsUI@@IEAAJPEAVAppInfo@@PEAUIPopupWindow@@@Z @ 0x180432440
 * Callers:
 *     ?Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z @ 0x180432288 (-Create@PermissionsUI@@SAJPEAVAppInfo@@PEAUIPopupBase@@PEAPEAV1@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801036C6 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x180115E74 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18011A57A (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x18015D6BC (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPopupWindow@@@Z @ 0x180365880 (--4-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPopupWindow@@@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803F4228 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F4720 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 *     ?Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z @ 0x180432EF0 (-Create@PermissionsController@@SAJPEAVPermissionsUI@@PEAVAppInfo@@PEAPEAV1@@Z.c)
 */

__int64 __fastcall PermissionsUI::Initialize(PermissionsUI *this, const unsigned __int16 **a2, struct IPopupWindow *a3)
{
  __int64 result; // rax
  __int64 (__fastcall *v7)(struct IPopupWindow *, _QWORD); // rbx
  unsigned int Color; // eax
  HINSTANCE v9; // r9
  DirectUI::DUIXmlParser *ParserForThread; // rax
  HINSTANCE v11; // r9
  HINSTANCE v12; // r9
  unsigned __int16 *v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h]
  __int64 v15; // [rsp+40h] [rbp-10h]
  struct DirectUI::Element *v16; // [rsp+80h] [rbp+30h] BYREF

  if ( !a3 )
    return 2147942487LL;
  Microsoft::WRL::ComPtr<IPopupWindow>::operator=((__int64 *)this + 27, (__int64)a3);
  v7 = *(__int64 (__fastcall **)(struct IPopupWindow *, _QWORD))(*(_QWORD *)a3 + 200LL);
  Color = CImmersiveColor::GetColor(0x159u);
  result = v7(a3, Color);
  if ( (int)result >= 0 )
  {
    if ( *((_DWORD *)this + 50) == -2147024875 )
      *((_DWORD *)this + 50) = CDUIResourceManager::InitThread(
                                 (__int64)g_PermissionsDUIResourceManager,
                                 *((_DWORD *)this + 51));
    result = *((unsigned int *)this + 50);
    if ( (int)result >= 0 )
    {
      result = RegisterPVLBehaviorFactory();
      if ( (int)result >= 0 )
      {
        if ( (int)DirectUI::Element::Initialize(this, 0, 0LL, 0LL) >= 0 )
        {
          ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_PermissionsDUIResourceManager);
          if ( ParserForThread )
            DirectUI::DUIXmlParser::CreateElement(ParserForThread, L"main", this, 0LL, 0LL, &v16);
        }
        DUI_SetDescendentElementTextAndAccName(this, L"eApplicationName", a2[13], v9);
        if ( a2[6] )
        {
          v13 = 0LL;
          v14 = 0LL;
          v15 = 0LL;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                      (WCHAR **)&v13,
                      (HINSTANCE)&_ImageBase,
                      5551LL) >= 0 )
            DUI_SetDescendentElementTextAndAccName(this, L"eApplicationVersion", v13, v11);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        }
        if ( a2[16] )
        {
          v13 = 0LL;
          v14 = 0LL;
          v15 = 0LL;
          if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
                      (WCHAR **)&v13,
                      (HINSTANCE)&_ImageBase,
                      5552LL) >= 0 )
            DUI_SetDescendentElementTextAndAccName(this, L"eApplicationPublisher", v13, v12);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
        }
        Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease((CSafeElementProxy **)this + 28);
        return PermissionsController::Create(this, (struct AppInfo *)a2, (struct PermissionsController **)this + 28);
      }
    }
  }
  return result;
}
