/*
 * XREFs of ?_ShowSelectorFlyout@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18039B34C
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180398440 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ED260 (-InternalRelease@-$ComPtr@VAccountsSettingsController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISharableItemSelectorFlyout@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z @ 0x1803969EC (--$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AE_ea_1803969EC.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback::_)(unsigned_long)_noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_93c9d5089e2e03c364ccf0ed61dfbddd___1_unsigned_long_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_93c9d5089e2e03c364ccf0ed61dfbddd___1_unsigned_long_ @ 0x180396C24 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_ISharableItemSelectorFlyoutCallback--_).c)
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x180399680 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1803F166C (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z @ 0x18040B680 (-DUI_GetRootRelativeBounds@@YAJPEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PEAUtagRECT@@@Z.c)
 */

void __fastcall SharingUI::_ShowSelectorFlyout(SharingUI *this, struct DirectUI::Element *a2)
{
  int v4; // edx
  signed int ElementRootHWND; // edi
  volatile signed __int32 *v6; // rcx
  _QWORD *v7; // rax
  struct ISharableItemSelectorFlyoutCallback *v8; // rbx
  __int64 v9; // rdx
  int v10; // eax
  int v11; // edi
  int v12; // eax
  int v13; // r15d
  __int64 v14; // rcx
  _DWORD v15[2]; // [rsp+30h] [rbp-50h] BYREF
  CSafeElementProxy *v16; // [rsp+38h] [rbp-48h] BYREF
  struct ISharableItemSelectorFlyoutCallback *v17; // [rsp+40h] [rbp-40h] BYREF
  struct IShellTaskScheduler *v18; // [rsp+48h] [rbp-38h] BYREF
  struct IDataTransferBroker *v19; // [rsp+50h] [rbp-30h] BYREF
  HWND v20; // [rsp+58h] [rbp-28h] BYREF
  CSafeElementProxy *v21; // [rsp+60h] [rbp-20h] BYREF
  _DWORD v22[4]; // [rsp+68h] [rbp-18h] BYREF

  ElementRootHWND = DUI_GetElementRootHWND(this, &v20);
  if ( ElementRootHWND < 0 )
    goto LABEL_18;
  v6 = (volatile signed __int32 *)*((_QWORD *)this + 26);
  v21 = (CSafeElementProxy *)v6;
  if ( v6 )
    _InterlockedIncrement(v6 + 8);
  v16 = (CSafeElementProxy *)v6;
  if ( v6 )
    _InterlockedIncrement(v6 + 8);
  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v7
     ? (struct ISharableItemSelectorFlyoutCallback *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_ISharableItemSelectorFlyoutCallback::___unsigned_long__noexcept_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_93c9d5089e2e03c364ccf0ed61dfbddd___1_unsigned_long_::DelegateInvokeHelper_ISharableItemSelectorFlyoutCallback__lambda_93c9d5089e2e03c364ccf0ed61dfbddd___1_unsigned_long_(
                                                       v7,
                                                       &v16)
     : 0LL;
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v16);
  if ( v8 )
  {
    v18 = (struct IShellTaskScheduler *)*((_QWORD *)this + 40);
    v19 = (struct IDataTransferBroker *)*((_QWORD *)this + 27);
    v17 = v8;
    ElementRootHWND = Microsoft::WRL::Details::MakeAndInitialize<CSharableItemSelectorFlyout,ISharableItemSelectorFlyout,HWND__ * &,IDataTransferBroker *,IShellTaskScheduler *,ISharableItemSelectorFlyoutCallback *>(
                        (__int64 *)this + 64,
                        &v20,
                        &v19,
                        &v18,
                        &v17);
    if ( ElementRootHWND >= 0 )
    {
      DUI_GetRootRelativeBounds(a2, v9, v22);
      ScaleRelativePixelsForDevice(1LL);
      v11 = v10;
      ScaleRelativePixelsForDevice(1LL);
      v13 = v12;
      if ( DirectUI::Element::IsRTL(a2) )
        v15[0] = v11 + v22[2];
      else
        v15[0] = v22[0] - v11;
      v14 = *((_QWORD *)this + 64);
      v15[1] = v22[3] - v13;
      ElementRootHWND = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v14 + 24LL))(v14, v15);
    }
    (*(void (__fastcall **)(struct ISharableItemSelectorFlyoutCallback *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  else
  {
    ElementRootHWND = -2147024882;
  }
  Microsoft::WRL::ComPtr<AccountsSettingsController>::InternalRelease(&v21);
  if ( ElementRootHWND < 0 )
LABEL_18:
    SharingUI::_ConvertHResultIntoUserMessage((__int64)this, v4, ElementRootHWND, 0LL, 1u);
}
