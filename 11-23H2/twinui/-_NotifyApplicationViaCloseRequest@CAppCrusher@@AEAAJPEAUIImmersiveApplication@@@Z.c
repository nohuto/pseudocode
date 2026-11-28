/*
 * XREFs of ?_NotifyApplicationViaCloseRequest@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@@Z @ 0x180175360
 * Callers:
 *     ?_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z @ 0x180009B90 (-_HandleConfirmAppClose@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_CLOSE_OPTIONS@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_____lambda_85233daced2754a7fddcd112f49ee5d9__&_ @ 0x180171C90 (wil--details--RunWhenComplete_Microsoft--WRL--FtmBase_Windows--Foundation--IAsyncOperation_enum_.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAppCrusher::_NotifyApplicationViaCloseRequest(IUnknown *pUnk, struct IImmersiveApplication *a2)
{
  int AgileReference; // edi
  __int64 *v5; // rbx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(struct IImmersiveApplication *, GUID *, __int64 *); // rbx
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  struct IImmersiveApplication *v10; // [rsp+28h] [rbp-8h] BYREF
  __int64 v11; // [rsp+60h] [rbp+30h] BYREF
  struct IImmersiveApplication *v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  v11 = 0LL;
  AgileReference = 0;
  if ( pUnk )
  {
    v5 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v11,
                       &v9);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v5);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_00000000_0000_0000_c000_000000000046,
                       pUnk,
                       (IAgileReference **)v5);
  }
  v6 = v11;
  v11 = 0LL;
  v12 = 0LL;
  v13 = v6;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v11);
  if ( AgileReference >= 0 )
  {
    v12 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
    v9 = v6;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
    v10 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v10);
    v11 = 0LL;
    v7 = *(__int64 (__fastcall **)(struct IImmersiveApplication *, GUID *, __int64 *))(*(_QWORD *)a2 + 344LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    AgileReference = v7(a2, &GUID_3843809c_1f21_5d40_a51f_f6963ca8d259, &v11);
    if ( AgileReference >= 0 )
      AgileReference = wil::details::RunWhenComplete_Microsoft::WRL::FtmBase_Windows::Foundation::IAsyncOperation_enum_Windows::Internal::Shell::ViewManagerInterop::AppRequestHandledResult_____lambda_85233daced2754a7fddcd112f49ee5d9____(
                         v11,
                         &v9);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v9);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v13);
  return (unsigned int)AgileReference;
}
