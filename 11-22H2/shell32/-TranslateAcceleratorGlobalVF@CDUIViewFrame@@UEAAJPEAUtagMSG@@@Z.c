/*
 * XREFs of ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1801C9510
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1801C96E0 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NXZ @ 0x18010A27C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::TranslateAcceleratorGlobalVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  unsigned int v4; // edi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rdx
  DirectUI::Element *KeyFocusedElement; // rax
  DirectUI::Element *v8; // rbx
  DirectUI::Element *Parent; // rax
  unsigned __int16 ID; // si
  struct DirectUI::Element *v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h] BYREF
  int v14; // [rsp+3Ch] [rbp-2Ch] BYREF

  v4 = 1;
  if ( *((_QWORD *)this + 14) && a2->message == 262 )
  {
    if ( LOWORD(a2->wParam) > 0x20u )
    {
      v5 = (unsigned __int16)CharUpperW((LPWSTR)LOWORD(a2->wParam));
      v6 = (struct DirectUI::Element *)*((_QWORD *)this + 14);
      v12 = 0LL;
      v13 = 0;
      v14 = 0;
      DirectUI::HWNDElement::FindShortcut(v5, v6, &v12, &v13, &v14, 1);
      if ( v12 )
      {
        (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v12 + 168LL))(v12);
        if ( !v13 )
          (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v12 + 296LL))(v12);
        return 0;
      }
    }
  }
  else if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47109994>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID47109994>::GetImpl'::`2'::impl) )
  {
    if ( a2->message == 256 )
    {
      if ( *((_QWORD *)this + 14) )
      {
        if ( LOWORD(a2->wParam) == 13 )
        {
          KeyFocusedElement = (DirectUI::Element *)DirectUI::HWNDElement::GetKeyFocusedElement();
          v8 = KeyFocusedElement;
          if ( KeyFocusedElement )
          {
            Parent = DirectUI::Element::GetParent(KeyFocusedElement);
            if ( Parent )
            {
              ID = DirectUI::Element::GetID(Parent);
              if ( ID )
              {
                if ( ID == (unsigned __int16)StrToID(L"FolderBandModuleInner") )
                {
                  (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v8 + 296LL))(v8);
                  return 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return v4;
}
