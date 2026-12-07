/*
 * XREFs of ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z
 * Callers:
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDUIViewFrame::TranslateAcceleratorGlobalVF(CDUIViewFrame *this, struct tagMSG *a2)
{
  unsigned int v4; // edi
  unsigned __int16 v5; // ax
  __int64 KeyFocusedElement; // rax
  __int64 v7; // rbx
  __int64 Parent; // rax
  __int16 ID; // si
  __int64 v11; // [rsp+28h] [rbp-40h]
  __int64 v12; // [rsp+30h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-30h] BYREF
  int v14; // [rsp+3Ch] [rbp-2Ch] BYREF

  v4 = 1;
  if ( *((_QWORD *)this + 14) && a2->message == 262 )
  {
    if ( LOWORD(a2->wParam) > 0x20u )
    {
      v5 = (unsigned __int16)CharUpperW((LPWSTR)LOWORD(a2->wParam));
      LODWORD(v11) = 1;
      DirectUI::HWNDElement::FindShortcut(
        v5,
        *((_QWORD *)this + 14),
        (__int64)&v12,
        (__int64)&v13,
        (__int64)&v14,
        v11,
        0LL,
        0LL);
      if ( v12 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 168LL))(v12);
        if ( !v13 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 296LL))(v12);
        }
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
          KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
          v7 = KeyFocusedElement;
          if ( KeyFocusedElement )
          {
            Parent = DirectUI::Element::GetParent(KeyFocusedElement);
            if ( Parent )
            {
              ID = DirectUI::Element::GetID(Parent);
              if ( ID )
              {
                if ( ID == (unsigned __int16)StrToID((__int64)L"FolderBandModuleInner") )
                {
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 296LL))(v7);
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
