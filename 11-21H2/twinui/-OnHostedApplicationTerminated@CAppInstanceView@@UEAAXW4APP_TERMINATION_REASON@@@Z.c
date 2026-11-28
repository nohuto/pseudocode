/*
 * XREFs of ?OnHostedApplicationTerminated@CAppInstanceView@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x18030A130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIComponentUIEventHandler@@@?$ComPtr@UIComponentUIHostedActivationManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802FF6A8 (--$As@UIComponentUIEventHandler@@@-$ComPtr@UIComponentUIHostedActivationManager@@@WRL@Microsoft@.c)
 *     ??$As@UIPickerController@@@?$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIPickerController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802FF7BC (--$As@UIPickerController@@@-$ComPtr@UIPickerInternal@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPt.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180301338 (--0-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1HostedApplicationTerminated@FilePickerTelemetryDesktop@@QEAA@XZ @ 0x180302CB4 (--1HostedApplicationTerminated@FilePickerTelemetryDesktop@@QEAA@XZ.c)
 *     ?GetHostedApplicationId@CAppInstanceView@@UEAAJPEAPEAG@Z @ 0x180306910 (-GetHostedApplicationId@CAppInstanceView@@UEAAJPEAPEAG@Z.c)
 *     ?GetUIStatus@CAppInstanceView@@UEAAJPEAW4UIStatus@Provider@Storage@Windows@@@Z @ 0x180307B00 (-GetUIStatus@CAppInstanceView@@UEAAJPEAW4UIStatus@Provider@Storage@Windows@@@Z.c)
 *     ?StartActivity@HostedApplicationTerminated@FilePickerTelemetryDesktop@@QEAAXPEBG@Z @ 0x18030C598 (-StartActivity@HostedApplicationTerminated@FilePickerTelemetryDesktop@@QEAAXPEBG@Z.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18030C834 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@PEAUIPickerInternal@@@Z @ 0x18030F404 (-_OnApplicationActivationComplete@CAppInstanceView@@AEAAXW4SAVEBAR_FOCUS_DEFERRAL_DISPOSITION@@P.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CAppInstanceView::OnHostedApplicationTerminated(__int64 a1)
{
  unsigned __int16 *v2; // rbx
  int v3; // ebx
  void *ppv; // [rsp+28h] [rbp-E0h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v6; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v7; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v8; // [rsp+48h] [rbp-C0h]
  __int64 v9; // [rsp+50h] [rbp-B8h]
  _QWORD v10[40]; // [rsp+58h] [rbp-B0h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v8 = -1LL;
  v9 = -1LL;
  if ( (int)CAppInstanceView::GetHostedApplicationId((struct IShellFolder **)(a1 - 40), &v7) >= 0 )
  {
    v2 = v7;
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v10,
      (__int64)"HostedApplicationTerminated");
    v10[0] = &FilePickerTelemetryDesktop::HostedApplicationTerminated::`vftable';
    FilePickerTelemetryDesktop::HostedApplicationTerminated::StartActivity(
      (FilePickerTelemetryDesktop::HostedApplicationTerminated *)v10,
      v2);
    *(_BYTE *)(a1 + 128) = 1;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    v3 = IUnknown_QueryService(
           *(IUnknown **)(a1 - 88),
           &IID_IPickerInternal,
           &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
           &ppvOut);
    if ( v3 >= 0 )
    {
      CAppInstanceView::_OnApplicationActivationComplete(a1 - 120, 1LL);
      ppv = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      v3 = SHGetItemFromObject(*(IUnknown **)(a1 + 160), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
      if ( v3 >= 0 )
        (*(void (__fastcall **)(void *, void *))(*(_QWORD *)ppvOut + 48LL))(ppvOut, ppv);
      if ( *(_QWORD *)(a1 + 200)
        && (int)CAppInstanceView::GetUIStatus((IUnknown **)(a1 - 40), (enum Windows::Storage::Provider::UIStatus *)&v6) >= 0
        && (unsigned int)v6 <= 1 )
      {
        v6 = 0LL;
        v3 = Microsoft::WRL::ComPtr<IPickerInternal>::As<IPickerController>(
               (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&ppvOut,
               &v6);
        if ( v3 >= 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
      if ( v3 >= 0 && *(_QWORD *)(a1 + 176) )
      {
        ppv = 0LL;
        v3 = Microsoft::WRL::ComPtr<IComponentUIHostedActivationManager>::As<IComponentUIEventHandler>(
               (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 176),
               (__int64 *)&ppv);
        if ( v3 >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 32LL))(ppv);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 176));
    wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      v10,
      (unsigned int)v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    FilePickerTelemetryDesktop::HostedApplicationTerminated::~HostedApplicationTerminated((FilePickerTelemetryDesktop::HostedApplicationTerminated *)v10);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
}
