/*
 * XREFs of ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x18044BF7C
 * Callers:
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x180449AA0 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18004A368 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800654B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1802AF17C (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180448370 (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     ??$AsWeak@VCMessageDialogHelper@@@WRL@Microsoft@@YAJPEAVCMessageDialogHelper@@PEAVWeakRef@01@@Z @ 0x1804485B4 (--$AsWeak@VCMessageDialogHelper@@@WRL@Microsoft@@YAJPEAVCMessageDialogHelper@@PEAVWeakRef@01@@Z.c)
 *     ??0?$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_48f03e61741d85dde7999758d1807eca_@@$0?0PEAUIUICommand@234@@?$DelegateArgTraits@P8IUICommandInvokedHandler@Popups@UI@Windows@@EAAJPEAUIUICommand@234@@Z@Details@WRL@Microsoft@@QEAA@$$QEAV_lambda_48f03e61741d85dde7999758d1807eca_@@@Z @ 0x1804491BC (--0-$DelegateInvokeHelper@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_48f03e61741d85dd.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CMessageDialogHelper::_CreateButton(
        CMessageDialogHelper *this,
        LONG a2,
        const unsigned __int16 *a3,
        struct Windows::UI::Popups::IUICommand **a4)
{
  __int64 *v7; // rax
  int v8; // ebx
  LPVOID v9; // rax
  __int64 v10; // rdi
  unsigned int v11; // r8d
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, _QWORD); // rsi
  __int64 v14; // rax
  struct Windows::UI::Popups::IUICommand *v15; // rax
  PROPVARIANT propvar; // [rsp+20h] [rbp-60h] BYREF
  __int64 v18; // [rsp+38h] [rbp-48h]
  __int64 v19; // [rsp+40h] [rbp-40h]
  const WCHAR *v20; // [rsp+48h] [rbp-38h] BYREF
  struct Windows::UI::Popups::IUICommand *v21; // [rsp+50h] [rbp-30h] BYREF
  void *ppv[2]; // [rsp+58h] [rbp-28h] BYREF
  void *v23; // [rsp+68h] [rbp-18h] BYREF

  v20 = a3;
  *a4 = 0LL;
  v23 = 0LL;
  ppv[0] = &v23;
  v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)ppv);
  v8 = Microsoft::WRL::AsWeak<CMessageDialogHelper>((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this, v7);
  if ( v8 >= 0 )
  {
    ppv[0] = v23;
    if ( v23 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v23 + 8LL))(v23);
    ppv[1] = this;
    v9 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v9 )
      v10 = Microsoft::WRL::Details::DelegateArgTraits<long (Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_48f03e61741d85dde7999758d1807eca_,-1,Windows::UI::Popups::IUICommand *>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_48f03e61741d85dde7999758d1807eca_,-1,Windows::UI::Popups::IUICommand *>(
              (__int64)v9,
              ppv);
    else
      v10 = 0LL;
    v19 = v10;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)ppv);
    v21 = 0LL;
    v18 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      (HSTRING_HEADER *)&propvar,
      L"Windows.UI.Popups.UICommand",
      0x1Cu,
      0x1Bu);
    v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
           v18,
           (__int64 *)&v21);
    if ( v8 >= 0 )
    {
      v12 = (__int64)v21;
      v13 = *(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 56LL);
      v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&propvar, &v20, v11);
      v8 = v13(v12, *(_QWORD *)(v14 + 24));
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, __int64))(*(_QWORD *)v21 + 72LL))(
               v21,
               v10);
        if ( v8 >= 0 )
        {
          ppv[0] = 0LL;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
          propvar.vt = 19;
          propvar.lVal = a2;
          v8 = PropVariantToWinRTPropertyValue(&propvar, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, ppv);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IUICommand *, void *))(*(_QWORD *)v21 + 88LL))(
                   v21,
                   ppv[0]);
            if ( v8 >= 0 )
            {
              v15 = v21;
              v21 = 0LL;
              *a4 = v15;
            }
          }
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)ppv);
        }
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v23);
  return (unsigned int)v8;
}
