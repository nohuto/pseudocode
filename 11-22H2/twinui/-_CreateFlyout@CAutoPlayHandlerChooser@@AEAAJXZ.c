/*
 * XREFs of ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x18019B3C0
 * Callers:
 *     ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x18019BF0C (-_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x1801003FC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x1801974B4 (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z @ 0x18019AD4C (-_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::_CreateFlyout(CAutoPlayHandlerChooser *this)
{
  CAutoPlayHandlerChooser *v2; // rcx
  HRESULT v3; // ebx
  LPVOID v4; // rbx
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(LPVOID, _QWORD, struct tagPOINT *, char *); // rbp
  __int64 v8; // r14
  __int64 (__fastcall *v9)(__int64, __int64); // rbp
  IImmersiveRawInputTouchNotification *v10; // rax
  __int64 v11; // rbx
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v13; // rax
  __int128 v15; // [rsp+30h] [rbp-38h]
  LPVOID ppv; // [rsp+78h] [rbp+10h] BYREF
  struct tagPOINT v17; // [rsp+80h] [rbp+18h] BYREF
  __int64 v18; // [rsp+88h] [rbp+20h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v3 = CoCreateInstance(&CLSID_PopupWindowFactory, 0LL, 1u, &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1, &ppv);
  if ( v3 >= 0 )
  {
    v3 = CAutoPlayHandlerChooser::_CalculateFlyoutPosition(v2, &v17);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
      if ( v3 >= 0 )
      {
        v4 = ppv;
        v5 = (_QWORD *)((char *)this + 208);
        v6 = *((_QWORD *)this + 26);
        v7 = *(__int64 (__fastcall **)(LPVOID, _QWORD, struct tagPOINT *, char *))(*(_QWORD *)ppv + 64LL);
        if ( v6 )
        {
          *v5 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        v3 = v7(v4, 0LL, &v17, (char *)this + 208);
        if ( v3 >= 0 )
        {
          v8 = *v5;
          *(_QWORD *)&v15 = this;
          v9 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)*v5 + 168LL);
          *((_QWORD *)&v15 + 1) = CAutoPlayHandlerChooser::OnDismiss;
          v10 = (IImmersiveRawInputTouchNotification *)operator new(
                                                         0x20uLL,
                                                         (const struct std::nothrow_t *)&std::nothrow);
          v11 = (__int64)v10;
          if ( v10 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v10);
            *(_QWORD *)v11 = &Microsoft::WRL::Details::DelegateArgTraits<long (IPopupEventHandler::*)(IPopupWindow *)>::DelegateInvokeHelper<IPopupEventHandler,_lambda_097a1e9e5d19af8c2c20df8bf9fc63fc_,-1,IPopupWindow *>::`vftable';
            *(_OWORD *)(v11 + 16) = v15;
          }
          else
          {
            v11 = 0LL;
          }
          v18 = v11;
          v3 = v9(v8, v11);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 352LL))(*v5, *((_QWORD *)this + 29));
            if ( v3 >= 0 )
            {
              Root = DirectUI::Element::GetRoot(*((DirectUI::Element **)this + 29));
              v13 = (DirectUI::HWNDElement *)element_cast<DirectUI::HWNDElement>((__int64)Root);
              if ( v13 )
              {
                v3 = 0;
                DirectUI::HWNDElement::SetWrapKeyboardNavigate(v13, 0);
              }
              else
              {
                v3 = -2147418113;
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v3;
}
