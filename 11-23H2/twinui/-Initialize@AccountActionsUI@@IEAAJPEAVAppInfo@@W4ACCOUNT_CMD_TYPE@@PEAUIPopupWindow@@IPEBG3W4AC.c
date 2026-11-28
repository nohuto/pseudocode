/*
 * XREFs of ?Initialize@AccountActionsUI@@IEAAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupWindow@@IPEBG3W4ACCOUNT_ACTION@@@Z @ 0x18036DC30
 * Callers:
 *     ?Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_ACTION@@PEAPEAV1@@Z @ 0x18036DA74 (-Create@AccountActionsUI@@SAJPEAVAppInfo@@W4ACCOUNT_CMD_TYPE@@PEAUIPopupBase@@IPEBG3W4ACCOUNT_AC.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z @ 0x1801036C6 (-GetColor@CImmersiveColor@@SAKW4IMMERSIVE_COLOR_TYPE@@@Z.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18011A57A (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ??4?$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPopupWindow@@@Z @ 0x180365880 (--4-$ComPtr@UIPopupWindow@@@WRL@Microsoft@@QEAAAEAV012@PEAUIPopupWindow@@@Z.c)
 *     ??4?$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z @ 0x18036764C (--4-$ComPtr@VAppInfo@@@WRL@Microsoft@@QEAAAEAV012@PEAVAppInfo@@@Z.c)
 *     ?_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z @ 0x18036E580 (-_EnableActionButtons@AccountActionsUI@@AEAAJW4ACCOUNT_ACTION@@@Z.c)
 *     ?DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z @ 0x1803F4228 (-DUI_SetDescendentElementTextAndAccName@@YAJPEAVElement@DirectUI@@PEBG1PEAUHINSTANCE__@@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F4720 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

int __fastcall AccountActionsUI::Initialize(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        __int64 a4,
        int a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned int a8)
{
  int result; // eax
  __int64 v13; // r9
  unsigned __int16 *v14; // rsi
  __int64 (__fastcall *v15)(__int64, _QWORD); // rbx
  unsigned int Color; // eax
  DirectUI::DUIXmlParser *ParserForThread; // rax
  HINSTANCE v18; // r9
  HINSTANCE v19; // r9
  struct DirectUI::Element *v20; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 || !a4 )
    return -2147024809;
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             a1 + 224,
             (__int64)a6,
             0xFFFFFFFFFFFFFFFFuLL,
             a4);
  if ( result >= 0 )
  {
    v14 = a7;
    result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               a1 + 248,
               (__int64)a7,
               0xFFFFFFFFFFFFFFFFuLL,
               v13);
    if ( result >= 0 )
    {
      *(_DWORD *)(a1 + 288) = a5;
      *(_DWORD *)(a1 + 220) = a3;
      Microsoft::WRL::ComPtr<AppInfo>::operator=((AppInfo **)(a1 + 272), a2);
      Microsoft::WRL::ComPtr<IPopupWindow>::operator=((__int64 *)(a1 + 280), a4);
      v15 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)a4 + 200LL);
      Color = CImmersiveColor::GetColor(0x159u);
      result = v15(a4, Color);
      if ( result >= 0 )
      {
        if ( *(_DWORD *)(a1 + 208) == -2147024875 )
          *(_DWORD *)(a1 + 208) = CDUIResourceManager::InitThread(
                                    g_AccountActionsDUIResourceManager,
                                    *(unsigned int *)(a1 + 212),
                                    *(_DWORD *)(a1 + 216) & 2);
        result = *(_DWORD *)(a1 + 208);
        if ( result >= 0 )
        {
          result = RegisterPVLBehaviorFactory();
          if ( result >= 0 )
          {
            result = DirectUI::Element::Initialize((DirectUI::Element *)a1, 0, 0LL, 0LL);
            if ( result >= 0 )
            {
              ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_AccountActionsDUIResourceManager);
              if ( ParserForThread )
              {
                result = DirectUI::DUIXmlParser::CreateElement(
                           ParserForThread,
                           L"main",
                           (struct DirectUI::Element *)a1,
                           0LL,
                           0LL,
                           &v20);
                if ( result >= 0 )
                {
                  DUI_SetDescendentElementTextAndAccName((struct DirectUI::Element *)a1, L"eAccountProvider", a6, v18);
                  if ( v14 )
                  {
                    if ( *v14 )
                      DUI_SetDescendentElementTextAndAccName((struct DirectUI::Element *)a1, L"eAccountName", v14, v19);
                  }
                  return AccountActionsUI::_EnableActionButtons(a1, a8);
                }
              }
              else
              {
                return -2147467259;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
