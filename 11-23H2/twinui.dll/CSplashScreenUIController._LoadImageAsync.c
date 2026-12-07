/*
 * XREFs of ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ
 * Callers:
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ
 *     ?LoadImageW@CSplashScreenUIController@@UEAAJXZ
 * Callees:
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_841a6e6400368edc84ed65e73b42ce27___
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenUIController::_LoadImageAsync(struct IUnknown *this)
{
  int v2; // edi
  IUnknownVtbl *lpVtbl; // rdi
  int v4; // esi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  std::_Ref_count_base *v9; // [rsp+28h] [rbp-38h]
  CAgileObjectContainer *v10; // [rsp+30h] [rbp-30h] BYREF
  int v11; // [rsp+38h] [rbp-28h]
  IUnknownVtbl *v12; // [rsp+40h] [rbp-20h]
  _QWORD v13[3]; // [rsp+48h] [rbp-18h] BYREF
  CAgileObjectContainer *v14; // [rsp+70h] [rbp+10h] BYREF

  v2 = 0;
  if ( !*((_BYTE *)&this[12].lpVtbl + SLODWORD(this[9].lpVtbl)) )
  {
    v14 = 0LL;
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v14);
    v2 = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &v14);
    if ( v2 >= 0 )
    {
      lpVtbl = this[7].lpVtbl;
      v4 = (int)this[9].lpVtbl;
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &v8,
        (__int64 *)&this[10]);
      v10 = v14;
      if ( v14 )
      {
        _InterlockedIncrement((volatile signed __int32 *)v14);
      }
      v11 = v4;
      v12 = lpVtbl;
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        v13,
        &v8);
      v2 = Windows::Internal::ComTaskPool::QueueTask__lambda_841a6e6400368edc84ed65e73b42ce27___(
             v6,
             v5,
             (unsigned int)this[22].lpVtbl,
             (__int64)&v10);
      lambda_841a6e6400368edc84ed65e73b42ce27_::__lambda_841a6e6400368edc84ed65e73b42ce27_(&v10);
      if ( v2 >= 0 )
      {
        *((_BYTE *)&this[12].lpVtbl + SLODWORD(this[9].lpVtbl)) = 1;
      }
      if ( v9 )
      {
        std::_Ref_count_base::_Decref(v9);
      }
    }
    Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(&v14);
  }
  return (unsigned int)v2;
}
