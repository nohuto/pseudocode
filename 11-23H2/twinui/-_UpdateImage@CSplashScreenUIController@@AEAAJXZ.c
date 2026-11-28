/*
 * XREFs of ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x1803C3650
 * Callers:
 *     ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x1803C2C70 (-ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z.c)
 *     ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x1803C31F0 (-SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357C8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803C3210 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSplashScreenUIController::_UpdateImage(struct IUnknown *this)
{
  IUnknown_vtbl *v2; // rcx
  unsigned int v3; // edi
  IUnknown_vtbl *v4; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // r14
  char v8; // r8
  __int64 v9; // r9
  struct ISharedBitmap *v10; // rcx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v12; // rbx
  DirectUI::Element *v14; // [rsp+20h] [rbp-28h]
  unsigned int v15; // [rsp+28h] [rbp-20h] BYREF
  struct IUnknown *v16; // [rsp+30h] [rbp-18h]
  struct IUnknown *v17; // [rsp+38h] [rbp-10h]

  v2 = this[8].__vftable;
  if ( v2 )
  {
    v3 = 0;
    if ( HIDWORD(this[9].__vftable) != LODWORD(this[9].__vftable) )
    {
      v14 = (DirectUI::Element *)v2;
      v15 = 0;
      DirectUI::Element::StartDefer((DirectUI::Element *)v2, &v15);
      v4 = this[8].__vftable;
      v5 = StrToID(L"eltAppImage");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)v4, v5);
      v7 = Descendent;
      if ( Descendent )
      {
        DirectUI::Element::SetVisible(Descendent, 0);
        HIDWORD(this[9].__vftable) = 5;
        if ( LODWORD(this[9].__vftable) != 5 )
        {
          CSplashScreenUIController::_LoadImageAsync(this);
          v16 = this + 13;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
            1u,
            v8,
            v9);
          v17 = this + 17;
          EnterCriticalSection((LPCRITICAL_SECTION)&this[17]);
          v10 = (struct ISharedBitmap *)this[SLODWORD(this[9].__vftable) + 13].__vftable;
          if ( v10 )
          {
            Graphic = DirectUI::Value::CreateGraphic(v10, 2u, 0xFFFFFFFF);
            v12 = Graphic;
            if ( Graphic )
            {
              DirectUI::Element::SetValue(v7, DirectUI::Element::ContentProp, 1, Graphic);
              DirectUI::Value::Release(v12);
              DirectUI::Element::SetVisible(v7, 1);
            }
            else
            {
              v3 = -2147418113;
            }
          }
          if ( this != (struct IUnknown *)-136LL )
            LeaveCriticalSection((LPCRITICAL_SECTION)&this[17]);
        }
      }
      else
      {
        v3 = -2147418113;
      }
      if ( v15 )
        DirectUI::Element::EndDefer(v14, v15);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
