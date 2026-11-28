/*
 * XREFs of ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x1803C66D0
 * Callers:
 *     ?ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z @ 0x1803C5D30 (-ImageLoaded@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@PEAUISharedBitmap@@@Z.c)
 *     ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x1803C6270 (-SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z.c)
 * Callees:
 *     ??1?$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA@XZ @ 0x1800BA798 (--1-$data_control@UThreadSafeData@CSplashScreenTimer@@UFeature_AlwaysEnabled@details@wil@@@wil@@.c)
 *     ?lock@?$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@wil@@QEAA?AV?$data_control@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@wil@@@2@XZ @ 0x1800BAA40 (-lock@-$locked_struct@UThreadSafeData@CSplashScreenUIController@@UFeature_AlwaysEnabled@details@.c)
 *     ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x1803C6290 (-_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSplashScreenUIController::_UpdateImage(struct IUnknown *this)
{
  IUnknown_vtbl *v2; // rcx
  unsigned int v3; // ebx
  IUnknown_vtbl *v4; // rbx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rsi
  __int64 v8; // rcx
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v10; // rdi
  DirectUI::Element *v12; // [rsp+20h] [rbp-28h]
  unsigned int v13; // [rsp+28h] [rbp-20h] BYREF
  _QWORD v14[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = this[8].__vftable;
  if ( v2 )
  {
    v3 = 0;
    if ( HIDWORD(this[9].__vftable) != LODWORD(this[9].__vftable) )
    {
      v12 = (DirectUI::Element *)v2;
      v13 = 0;
      DirectUI::Element::StartDefer((DirectUI::Element *)v2, &v13);
      v4 = this[8].__vftable;
      v5 = StrToID(L"eltAppImage");
      Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)v4, v5);
      v7 = Descendent;
      if ( Descendent )
      {
        v3 = 0;
        DirectUI::Element::SetVisible(Descendent, 0);
        HIDWORD(this[9].__vftable) = 5;
        if ( LODWORD(this[9].__vftable) != 5 )
        {
          CSplashScreenUIController::_LoadImageAsync(this);
          wil::locked_struct<CSplashScreenUIController::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::lock(
            (__int64)&this[13],
            v14);
          v8 = SLODWORD(this[9].__vftable);
          if ( *(_QWORD *)(v14[0] + 8 * v8) )
          {
            Graphic = DirectUI::Value::CreateGraphic(*(struct ISharedBitmap **)(v14[0] + 8 * v8), 2u, 0xFFFFFFFF);
            v10 = Graphic;
            if ( Graphic )
            {
              DirectUI::Element::SetValue(v7, DirectUI::Element::ContentProp, 1, Graphic);
              DirectUI::Value::Release(v10);
              DirectUI::Element::SetVisible(v7, 1);
            }
            else
            {
              v3 = -2147418113;
            }
          }
          wil::data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>((__int64)v14);
        }
      }
      else
      {
        v3 = -2147418113;
      }
      if ( v13 )
        DirectUI::Element::EndDefer(v12, v13);
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v3;
}
