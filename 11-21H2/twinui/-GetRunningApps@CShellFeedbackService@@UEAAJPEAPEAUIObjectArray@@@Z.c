/*
 * XREFs of ?GetRunningApps@CShellFeedbackService@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x1800E77A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIObjectCollection@@@Z @ 0x1800E758C (--$MakeAndInitialize@VCAgileEnumerableObjectCollection@@UIObjectCollection@@$$V@Details@WRL@Micr.c)
 *     ?_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z @ 0x180247B20 (-_AddClassicAppEntry@CShellFeedbackService@@AEAAJPEAUHWND__@@PEAUIObjectCollection@@@Z.c)
 *     ?_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollection@@@Z @ 0x180247C38 (-_AddImmersiveAppEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveApplication@@PEAUIObjectCollect.c)
 *     ?_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z @ 0x180247DE8 (-_AddLauncherEntry@CShellFeedbackService@@AEAAJPEAUIImmersiveLauncher@@PEAUIObjectCollection@@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CShellFeedbackService::GetRunningApps(IUnknown **this, struct IObjectArray **a2)
{
  int v4; // ebx
  int v5; // eax
  CShellFeedbackService *v6; // rcx
  unsigned int i; // ebx
  void *v8; // rbx
  int (__fastcall *v9)(void *, __int64 *); // rdi
  unsigned int j; // esi
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, _QWORD, GUID *, struct IImmersiveApplication **); // rdi
  CShellFeedbackService *v13; // rcx
  struct IImmersiveApplication *v15; // [rsp+30h] [rbp-20h] BYREF
  struct IImmersiveLauncher *v16; // [rsp+38h] [rbp-18h] BYREF
  void *v17; // [rsp+40h] [rbp-10h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-8h] BYREF
  LPVOID pv; // [rsp+88h] [rbp+38h] BYREF
  struct IObjectCollection *v20; // [rsp+90h] [rbp+40h] BYREF
  __int64 v21; // [rsp+98h] [rbp+48h] BYREF

  *a2 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CAgileEnumerableObjectCollection,IObjectCollection,>(&v20);
  if ( v4 >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           *(this - 9),
           &IID_IClassicWindowManager,
           &GUID_6c6cbabd_6e36_4f9d_a349_c8852d0e7ee5,
           &ppvOut) >= 0 )
    {
      pv = 0LL;
      v5 = (*(__int64 (__fastcall **)(void *, LPVOID *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, &pv);
      v6 = (CShellFeedbackService *)pv;
      if ( v5 >= 0 )
      {
        for ( i = 0; i < *(_DWORD *)pv; v6 = (CShellFeedbackService *)pv )
          CShellFeedbackService::_AddClassicAppEntry(v6, *(HWND *)(*((_QWORD *)v6 + 1) + 16LL * i++), v20);
      }
      pv = 0LL;
      CoTaskMemFree(v6);
    }
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v17);
    if ( IUnknown_QueryService(
           *(this - 9),
           (const GUID *const)&SID_ImmersiveApplicationArrayService,
           &GUID_a3c23ab7_6be2_4778_8eb0_1adb7977f76a,
           &v17) >= 0 )
    {
      v21 = 0LL;
      v8 = v17;
      v9 = *(int (__fastcall **)(void *, __int64 *))(*(_QWORD *)v17 + 24LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
      if ( v9(v8, &v21) >= 0 && (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v21 + 24LL))(v21, &pv) >= 0 )
      {
        for ( j = 0; j < (unsigned int)pv; ++j )
        {
          v15 = 0LL;
          v11 = v21;
          v12 = *(int (__fastcall **)(__int64, _QWORD, GUID *, struct IImmersiveApplication **))(*(_QWORD *)v21 + 32LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
          if ( v12(v11, j, &GUID_8b14e88b_5663_4caf_b196_c31479262831, &v15) >= 0 )
            CShellFeedbackService::_AddImmersiveAppEntry(v13, v15, v20);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    }
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v16);
    if ( IUnknown_QueryService(
           *(this - 9),
           (const GUID *const)&SID_ImmersiveLauncher,
           &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
           (void **)&v16) >= 0 )
      CShellFeedbackService::_AddLauncherEntry((CShellFeedbackService *)(this - 11), v16, v20);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v16);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v17);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&ppvOut);
    v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, GUID *, struct IObjectArray **))v20->lpVtbl->QueryInterface)(
           v20,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           a2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v4;
}
