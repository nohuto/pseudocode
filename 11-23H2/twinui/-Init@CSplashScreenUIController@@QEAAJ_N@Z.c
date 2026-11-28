/*
 * XREFs of ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803C2D4C
 * Callers:
 *     _lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator() @ 0x1803C26B4 (_lambda_67e187164d4efc89ce7ea6d11a014fcb_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2B0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x180075614 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsHighContrast@@YAHXZ @ 0x180101C80 (-IsHighContrast@@YAHXZ.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18011A57A (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803C1D08 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___ @ 0x1803C1F54 (Windows--Internal--ComTaskPool--QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___.c)
 *     wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___ @ 0x1803C207C (wil--ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1803C235C (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_ @ 0x1803C2574 (_lambda_55e4a70eac7ec79067a576c381433d79_--__lambda_55e4a70eac7ec79067a576c381433d79_.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F4720 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSplashScreenUIController::Init(struct IUnknown *this, char a2)
{
  int Element; // edi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::Element **v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rcx
  DWORD v9; // eax
  DirectUI::Element *v10; // rsi
  _QWORD v12[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v14; // [rsp+48h] [rbp-28h]
  __int64 v15[2]; // [rsp+50h] [rbp-20h] BYREF
  char v16; // [rsp+60h] [rbp-10h]
  CAgileObjectContainer *v17; // [rsp+68h] [rbp-8h]
  __int64 v18; // [rsp+90h] [rbp+20h] BYREF
  CAgileObjectContainer *v19; // [rsp+A0h] [rbp+30h] BYREF

  if ( LODWORD(this[5].__vftable) == -2147024875 )
    LODWORD(this[5].__vftable) = CDUIResourceManager::InitThread(
                                   g_resmgrSplashScreenDUI,
                                   HIDWORD(this[5].__vftable),
                                   (__int64)this[6].__vftable & 2);
  Element = (int)this[5].__vftable;
  if ( Element >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrSplashScreenDUI);
    v6 = (DirectUI::Element **)&this[8];
    Element = DirectUI::DUIXmlParser::CreateElement(
                ParserForThread,
                L"idImmersiveSplashLayout",
                0LL,
                0LL,
                0LL,
                (struct DirectUI::Element **)&this[8]);
    if ( Element >= 0 )
    {
      v19 = 0LL;
      Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v19);
      Element = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &v19);
      if ( Element < 0 )
      {
LABEL_15:
        v10 = *v6;
        if ( Element < 0 )
        {
          DirectUI::Element::Destroy(*v6, 1);
          *v6 = 0LL;
        }
        else if ( *((struct IUnknown **)v10 + 25) != this )
        {
          if ( this )
            ((void (__fastcall *)(struct IUnknown *))this->AddRef)(this);
          v18 = *((_QWORD *)v10 + 25);
          *((_QWORD *)v10 + 25) = this;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        }
        Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v19);
        return (unsigned int)Element;
      }
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &v13,
        (__int64 *)&this[10]);
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        v15,
        &v13);
      v16 = a2;
      v17 = v19;
      if ( v19 )
        _InterlockedIncrement((volatile signed __int32 *)v19);
      Element = Windows::Internal::ComTaskPool::QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___(
                  v8,
                  v7,
                  (unsigned int)this[22].__vftable,
                  v15);
      lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_((__int64)v15);
      if ( (unsigned int)IsHighContrast() )
      {
        v9 = GetSysColor(5) | 0xFF000000;
        LODWORD(v18) = v9;
      }
      else
      {
        v12[0] = &v18;
        v12[1] = this;
        if ( (int)wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___((__int64)v12) < 0 )
          goto LABEL_13;
        v9 = v18;
      }
      Element = DirectUI::Element::SetBackgroundColor((DirectUI::Element *)this[8].__vftable, v9);
LABEL_13:
      if ( v14 )
        std::_Ref_count_base::_Decref(v14);
      goto LABEL_15;
    }
  }
  return (unsigned int)Element;
}
