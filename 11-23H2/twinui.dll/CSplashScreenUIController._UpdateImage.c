/*
 * XREFs of ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ
 * Callers:
 *     ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z
 *     ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z
 * Callees:
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSplashScreenUIController::_UpdateImage(struct IUnknown *this)
{
  IUnknownVtbl *lpVtbl; // rcx
  unsigned int v3; // edi
  IUnknownVtbl *v4; // rbx
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // r14
  __int64 v8; // r8
  int *v9; // r9
  __int64 v10; // rdx
  IUnknownVtbl *v11; // rcx
  __int64 Graphic; // rax
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v16; // [rsp+20h] [rbp-28h]
  int v17; // [rsp+28h] [rbp-20h] BYREF
  struct IUnknown *v18; // [rsp+30h] [rbp-18h]
  struct IUnknown *v19; // [rsp+38h] [rbp-10h]

  lpVtbl = this[8].lpVtbl;
  if ( lpVtbl )
  {
    v3 = 0;
    if ( HIDWORD(this[9].lpVtbl) != LODWORD(this[9].lpVtbl) )
    {
      v16 = (__int64)lpVtbl;
      v17 = 0;
      DirectUI::Element::StartDefer((__int64)lpVtbl, (__int64)&v17);
      v4 = this[8].lpVtbl;
      v5 = StrToID((__int64)L"eltAppImage");
      Descendent = DirectUI::Element::FindDescendent((__int64)v4, v5);
      v7 = Descendent;
      if ( Descendent )
      {
        DirectUI::Element::SetVisible(Descendent, 0LL);
        HIDWORD(this[9].lpVtbl) = 5;
        if ( LODWORD(this[9].lpVtbl) != 5 )
        {
          CSplashScreenUIController::_LoadImageAsync(this);
          v18 = this + 13;
          wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
            1u,
            v8,
            v9);
          v19 = this + 17;
          EnterCriticalSection((LPCRITICAL_SECTION)&this[17]);
          v11 = this[SLODWORD(this[9].lpVtbl) + 13].lpVtbl;
          if ( v11 )
          {
            LOBYTE(v10) = 2;
            Graphic = DirectUI::Value::CreateGraphic((__int64)v11, v10, 0xFFFFFFFFLL);
            v13 = Graphic;
            if ( Graphic )
            {
              DirectUI::Element::SetValue(v7, (__int64)DirectUI::Element::ContentProp, 1LL, Graphic);
              DirectUI::Value::Release(v13);
              LOBYTE(v14) = 1;
              DirectUI::Element::SetVisible(v7, v14);
            }
            else
            {
              v3 = -2147418113;
            }
          }
          if ( this != (struct IUnknown *)-136LL )
          {
            LeaveCriticalSection((LPCRITICAL_SECTION)&this[17]);
          }
        }
      }
      else
      {
        v3 = -2147418113;
      }
      if ( v17 )
      {
        DirectUI::Element::EndDefer(v16);
      }
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
