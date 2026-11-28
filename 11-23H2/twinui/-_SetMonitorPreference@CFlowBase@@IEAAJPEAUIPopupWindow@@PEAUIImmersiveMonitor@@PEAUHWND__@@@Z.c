/*
 * XREFs of ?_SetMonitorPreference@CFlowBase@@IEAAJPEAUIPopupWindow@@PEAUIImmersiveMonitor@@PEAUHWND__@@@Z @ 0x18038E348
 * Callers:
 *     ?_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z @ 0x18038DDD8 (-_BaseStartFlowHelper@CFlowBase@@IEAAJPEAUIImmersiveMonitor@@PEAUHWND__@@_NAEBU_GUID@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800216B0 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z @ 0x1803F4900 (-UpdateSheets@CDUIResourceManager@@QEAAJW4DEVICE_SCALE_FACTOR@@PEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CFlowBase::_SetMonitorPreference(
        CFlowBase *this,
        __int64 (__fastcall ***a2)(struct IPopupWindow *, GUID *, __int64 *),
        struct IImmersiveMonitor *a3,
        HWND a4)
{
  HRESULT ScaleFactorForMonitor; // ebx
  __int64 *ppv; // rbx
  CFlowBase *v8; // rbx
  __int64 (__fastcall *v9)(CFlowBase *, HWND, GUID *, GUID *, __int64 *); // rdi
  __int64 (__fastcall **v10)(struct IPopupWindow *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v11)(struct IPopupWindow *, GUID *, __int64 *); // rbx
  __int64 v13; // [rsp+30h] [rbp-10h] BYREF
  __int64 v14; // [rsp+38h] [rbp-8h] BYREF
  CFlowBase *v15; // [rsp+60h] [rbp+20h] BYREF
  __int64 v16; // [rsp+70h] [rbp+30h] BYREF

  v15 = this;
  v16 = 0LL;
  ScaleFactorForMonitor = -2147023728;
  if ( a3 )
  {
    Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(&v16, (__int64)a3);
LABEL_9:
    v10 = *a2;
    v13 = 0LL;
    v11 = *v10;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    ScaleFactorForMonitor = v11((struct IPopupWindow *)a2, &GUID_59e8345c_fd1b_4c68_82fc_abec57c127d9, &v13);
    if ( ScaleFactorForMonitor >= 0 )
    {
      ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, v16);
      if ( ScaleFactorForMonitor >= 0 )
      {
        ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 40LL))(v16, &v14);
        if ( ScaleFactorForMonitor >= 0 )
        {
          ScaleFactorForMonitor = GetScaleFactorForMonitor(v14, &v15);
          if ( ScaleFactorForMonitor >= 0 )
          {
            LODWORD(v15) = GetLegacyModernScaleFactor((unsigned int)v15);
            ScaleFactorForMonitor = CDUIResourceManager::UpdateSheets(
                                      (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
                                      (enum DEVICE_SCALE_FACTOR)v15,
                                      0LL);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
    goto LABEL_15;
  }
  if ( a4 )
  {
    v13 = 0LL;
    ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                        (__int64)&v13,
                        &v15);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
    ScaleFactorForMonitor = CoCreateInstance(
                              &CLSID_ImmersiveShell,
                              0LL,
                              0x404u,
                              &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                              (LPVOID *)ppv);
    if ( ScaleFactorForMonitor >= 0 )
    {
      v15 = 0LL;
      ScaleFactorForMonitor = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, CFlowBase **))(*(_QWORD *)v13 + 24LL))(
                                v13,
                                &SID_IImmersiveMonitorService,
                                &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                                &v15);
      if ( ScaleFactorForMonitor >= 0 )
      {
        v8 = v15;
        v9 = *(__int64 (__fastcall **)(CFlowBase *, HWND, GUID *, GUID *, __int64 *))(*(_QWORD *)v15 + 88LL);
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v16);
        ScaleFactorForMonitor = v9(
                                  v8,
                                  a4,
                                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                                  &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                                  &v16);
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v15);
    }
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v13);
    if ( ScaleFactorForMonitor >= 0 )
      goto LABEL_9;
  }
LABEL_15:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v16);
  return (unsigned int)ScaleFactorForMonitor;
}
