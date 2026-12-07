/*
 * XREFs of ?_PerformPostTerminationTasks@CAppCrusher@@AEAAXPEAUIImmersiveApplication@@PEAUIViewEventDispatcherDesktopExtension@ViewManagerInterop@Desktop@Shell@Internal@Windows@@@Z
 * Callers:
 *     ?CloseAllApps@CAppCrusher@@UEAAJXZ
 *     ?CloseAppWithTelemetryCookie@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@K@Z
 *     ?PopupCloseCommandInvoked@CAppCrusher@@UEAAXXZ
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CAppCrusher::_PerformPostTerminationTasks(
        IUnknown **this,
        int (__fastcall ***a2)(struct IImmersiveApplication *, GUID *, __int64 *),
        struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *a3)
{
  __int64 *v5; // rbx
  HRESULT Service; // eax
  int (__fastcall **v7)(struct IImmersiveApplication *, GUID *, __int64 *); // rax
  int (__fastcall *v8)(struct IImmersiveApplication *, GUID *, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v12; // [rsp+60h] [rbp+30h] BYREF
  struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *v13; // [rsp+68h] [rbp+38h] BYREF

  v13 = a3;
  if ( a3
    && ((*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *))(*(_QWORD *)a3 + 8LL))(a3),
        v13)
    || (v5 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                           (__int64)&v13,
                           &v12),
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v5),
        Service = IUnknown_QueryService(
                    this[4],
                    &SID_ViewEventDispatcher,
                    &GUID_22347704_c4ce_4e82_afeb_c6a00e06cc3a,
                    (void **)v5),
        Service >= 0) )
  {
    v7 = *a2;
    v10 = -1LL;
    v12 = 0LL;
    v8 = *v7;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
    if ( v8((struct IImmersiveApplication *)a2, &GUID_b00297dd_eb90_48c8_99c0_f0b2d68213d3, &v12) >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 24LL))(v12, &v10);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1211LL,
          (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
          (const char *)(unsigned int)v9);
      }
      else
      {
        (*(void (__fastcall **)(struct Windows::Internal::Shell::Desktop::ViewManagerInterop::IViewEventDispatcherDesktopExtension *, __int64))(*(_QWORD *)v13 + 72LL))(
          v13,
          v10);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v12);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1205LL,
      (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
      (const char *)(unsigned int)Service);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
}
