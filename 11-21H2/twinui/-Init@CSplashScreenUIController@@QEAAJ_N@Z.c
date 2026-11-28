/*
 * XREFs of ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x1803C5DEC
 * Callers:
 *     _lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator() @ 0x1800BA808 (_lambda_67e187164d4efc89ce7ea6d11a014fcb_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004E118 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ @ 0x180089CC4 (-InternalRelease@-$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18018D22C (-IsHighContrast@@YAHXZ.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x1803C5214 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___ @ 0x1803C5460 (Windows--Internal--ComTaskPool--QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___.c)
 *     wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___ @ 0x1803C54F4 (wil--ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1803C5714 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_ @ 0x1803C58B0 (_lambda_55e4a70eac7ec79067a576c381433d79_--__lambda_55e4a70eac7ec79067a576c381433d79_.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1803F1E10 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1803F1F44 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSplashScreenUIController::Init(struct IUnknown *this, char a2)
{
  int inited; // edi
  DirectUI::DUIXmlParser *ParserForThread; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  DWORD v8; // eax
  IUnknown_vtbl *v9; // rsi
  _QWORD v11[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v12; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v13; // [rsp+48h] [rbp-28h]
  __int64 v14[2]; // [rsp+50h] [rbp-20h] BYREF
  char v15; // [rsp+60h] [rbp-10h]
  CAgileObjectContainer *v16; // [rsp+68h] [rbp-8h]
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // [rsp+90h] [rbp+20h] BYREF
  CAgileObjectContainer *v18; // [rsp+A0h] [rbp+30h] BYREF

  inited = (int)this[5].__vftable;
  if ( inited == -2147024875 )
  {
    inited = CDUIResourceManager::InitThread(
               &g_resmgrSplashScreenDUI,
               HIDWORD(this[5].__vftable),
               (__int64)this[6].__vftable & 2);
    LODWORD(this[5].__vftable) = inited;
  }
  if ( inited >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrSplashScreenDUI);
    inited = DirectUI::DUIXmlParser::CreateElement(
               ParserForThread,
               L"idImmersiveSplashLayout",
               0LL,
               0LL,
               0LL,
               (struct DirectUI::Element **)&this[8]);
    if ( inited >= 0 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v18);
      inited = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &v18);
      if ( inited < 0 )
      {
LABEL_15:
        v9 = this[8].__vftable;
        if ( inited < 0 )
        {
          DirectUI::Element::Destroy((DirectUI::Element *)this[8].__vftable, 1);
          this[8].__vftable = 0LL;
        }
        else if ( (struct IUnknown *)v9[8].AddRef != this )
        {
          ((void (__fastcall *)(struct IUnknown *))this->AddRef)(this);
          AddRef = v9[8].AddRef;
          v9[8].AddRef = (ULONG (__cdecl *)(IUnknown *__hidden))this;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&AddRef);
        }
        Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v18);
        return (unsigned int)inited;
      }
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &v12,
        (__int64 *)&this[10]);
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        v14,
        &v12);
      v15 = a2;
      v16 = v18;
      if ( v18 )
        _InterlockedIncrement((volatile signed __int32 *)v18);
      inited = Windows::Internal::ComTaskPool::QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___(
                 v7,
                 v6,
                 (unsigned int)this[22].__vftable,
                 v14);
      lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_((__int64)v14);
      if ( (unsigned int)IsHighContrast() )
      {
        v8 = GetSysColor(5) | 0xFF000000;
        LODWORD(AddRef) = v8;
      }
      else
      {
        v11[0] = &AddRef;
        v11[1] = this;
        if ( (int)wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___((__int64)v11) < 0 )
          goto LABEL_13;
        v8 = (unsigned int)AddRef;
      }
      inited = DirectUI::Element::SetBackgroundColor((DirectUI::Element *)this[8].__vftable, v8);
LABEL_13:
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      goto LABEL_15;
    }
  }
  return (unsigned int)inited;
}
