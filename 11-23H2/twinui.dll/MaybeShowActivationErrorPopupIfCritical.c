/*
 * XREFs of ?MaybeShowActivationErrorPopupIfCritical@@YAJJW4PackageOrigin@@PEBGW4ACTIVATION_PHASE@@PEAW4ACTIVATIONERROR_DISMISS_METHOD@@@Z
 * Callers:
 *     ?ActivateExtensionFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z
 *     ?CoCreateInstanceFailed@DesktopStoreRemediationHandler@@UEAAJJAEBU_GUID@@PEAUIServiceProvider@@@Z
 *     ?CreateProcessFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z
 *     ?TryLaunchStoreForLauncherAppState@CActivationStoreHelper@@UEAAJIJPEBG0@Z
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     CoCreateInstance_0
 */

__int64 __fastcall MaybeShowActivationErrorPopupIfCritical(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        _DWORD *a5)
{
  _DWORD *v5; // rsi
  __int64 *ppv; // rbx
  HRESULT Instance_0; // eax
  int v12; // ebx
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, GUID *, GUID *, _DWORD **); // rdi
  int v15; // eax
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, __int64 *); // rdi
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  __int64 v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 v21; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v5 = a5;
  v20 = 0LL;
  *a5 = 0;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v20,
                      &v21);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
  Instance_0 = CoCreateInstance_0(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)ppv);
  v12 = Instance_0;
  if ( Instance_0 >= 0 )
  {
    v13 = v20;
    a5 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, _DWORD **))(*(_QWORD *)v20 + 24LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
    v15 = v14(v13, &IID_IActivationErrorPopupFactory, &GUID_848eaf0a_4435_4d6f_bcdf_8f42ffb38400, &a5);
    v12 = v15;
    if ( v15 >= 0 )
    {
      v16 = (__int64)a5;
      v19 = 0LL;
      v17 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a5 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      v12 = v17(v16, &v19);
      if ( v12 < 0
        || (v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int, _DWORD *))(*(_QWORD *)v19 + 24LL))(
                    v19,
                    a1,
                    a2,
                    a3,
                    a4,
                    v5),
            v12 < 0) )
      {
        if ( !*v5 )
        {
          v12 = a1;
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        42LL,
        (__int64)"shell\\lib\\activationerror.cpp",
        (const char *)(unsigned int)v15);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&a5);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      39LL,
      (__int64)"shell\\lib\\activationerror.cpp",
      (const char *)(unsigned int)Instance_0);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v20);
  return (unsigned int)v12;
}
