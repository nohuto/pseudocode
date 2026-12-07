/*
 * XREFs of ?Init@CSplashScreenUIController@@QEAAJ_N@Z
 * Callers:
 *     _lambda_67e187164d4efc89ce7ea6d11a014fcb_::operator()
 * Callees:
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsHighContrast@@YAHXZ
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_
 *     wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSplashScreenUIController::Init(struct IUnknown *this, char a2)
{
  int lpVtbl; // edi
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  __int64 *v6; // r14
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  DWORD v10; // eax
  __int64 v11; // rsi
  _QWORD v13[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  std::_Ref_count_base *v15; // [rsp+48h] [rbp-28h]
  __int64 v16[2]; // [rsp+50h] [rbp-20h] BYREF
  char v17; // [rsp+60h] [rbp-10h]
  CAgileObjectContainer *v18; // [rsp+68h] [rbp-8h]
  __int64 v19; // [rsp+90h] [rbp+20h] BYREF
  CAgileObjectContainer *v20; // [rsp+A0h] [rbp+30h] BYREF

  if ( LODWORD(this[5].lpVtbl) == -2147024875 )
  {
    LODWORD(this[5].lpVtbl) = CDUIResourceManager::InitThread(
                                (__int64)g_resmgrSplashScreenDUI,
                                HIDWORD(this[5].lpVtbl),
                                (__int64)this[6].lpVtbl & 2);
  }
  lpVtbl = (int)this[5].lpVtbl;
  if ( lpVtbl >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)g_resmgrSplashScreenDUI);
    v6 = (__int64 *)&this[8];
    lpVtbl = DirectUI::DUIXmlParser::CreateElement(
               (__int64)ParserForThread,
               (__int64)L"idImmersiveSplashLayout",
               0LL,
               0LL,
               0LL,
               (__int64)&this[8]);
    if ( lpVtbl >= 0 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v20);
      lpVtbl = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &v20);
      if ( lpVtbl < 0 )
      {
LABEL_15:
        v11 = *v6;
        if ( lpVtbl < 0 )
        {
          LOBYTE(v7) = 1;
          DirectUI::Element::Destroy(*v6, v7);
          *v6 = 0LL;
        }
        else if ( *(struct IUnknown **)(v11 + 200) != this )
        {
          if ( this )
          {
            ((void (__fastcall *)(struct IUnknown *))this->lpVtbl->AddRef)(this);
          }
          v19 = *(_QWORD *)(v11 + 200);
          *(_QWORD *)(v11 + 200) = this;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
        }
        Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v20);
        return (unsigned int)lpVtbl;
      }
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &v14,
        (__int64 *)&this[10]);
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        v16,
        &v14);
      v17 = a2;
      v18 = v20;
      if ( v20 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v20);
      }
      lpVtbl = Windows::Internal::ComTaskPool::QueueTask__lambda_55e4a70eac7ec79067a576c381433d79___(
                 v9,
                 v8,
                 (unsigned int)this[22].lpVtbl,
                 v16);
      lambda_55e4a70eac7ec79067a576c381433d79_::__lambda_55e4a70eac7ec79067a576c381433d79_((__int64)v16);
      if ( (unsigned int)IsHighContrast() )
      {
        v10 = GetSysColor(5) | 0xFF000000;
        LODWORD(v19) = v10;
      }
      else
      {
        v13[0] = &v19;
        v13[1] = this;
        if ( (int)wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___((__int64)v13) < 0 )
        {
          goto LABEL_13;
        }
        v10 = v19;
      }
      lpVtbl = DirectUI::Element::SetBackgroundColor((__int64)this[8].lpVtbl, v10);
LABEL_13:
      if ( v15 )
      {
        std::_Ref_count_base::_Decref(v15);
      }
      goto LABEL_15;
    }
  }
  return (unsigned int)lpVtbl;
}
