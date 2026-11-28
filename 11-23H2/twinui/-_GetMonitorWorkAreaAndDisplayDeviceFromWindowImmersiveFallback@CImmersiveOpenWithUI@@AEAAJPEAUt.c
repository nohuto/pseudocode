/*
 * XREFs of ?_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback@CImmersiveOpenWithUI@@AEAAJPEAUtagRECT@@PEAW4DISPLAY_DEVICE_TYPE@@@Z @ 0x180284070
 * Callers:
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x180281D00 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_GetMonitorWorkAreaAndDisplayDeviceFromWindowImmersiveFallback(
        CImmersiveOpenWithUI *this,
        struct tagRECT *a2,
        enum DISPLAY_DEVICE_TYPE *a3)
{
  __int64 *ppv; // rbx
  HRESULT Instance; // ebx
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, SID *, GUID *, __int64 *); // rdi
  HMONITOR v10; // rsi
  HMONITOR v11; // rax
  HWND v12; // rcx
  __int64 v13; // rbx
  int (__fastcall *v14)(__int64, HMONITOR, GUID *, GUID *, __int64 *); // rdi
  __int64 v15; // rbx
  __int64 (__fastcall *v16)(__int64, HMONITOR, SID *, GUID *, __int64 *); // rdi
  __int64 v17; // rbx
  int (__fastcall *v18)(__int64, __int64 *, SID *, GUID *, __int64 *); // rdi
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, _QWORD, SID *, GUID *, __int64 *); // rdi
  __int64 v22; // [rsp+30h] [rbp-39h] BYREF
  __int64 v23; // [rsp+38h] [rbp-31h] BYREF
  __int64 v24; // [rsp+40h] [rbp-29h] BYREF
  int v25; // [rsp+48h] [rbp-21h] BYREF
  __int64 v26; // [rsp+50h] [rbp-19h] BYREF
  tagMONITORINFO mi; // [rsp+58h] [rbp-11h] BYREF

  v26 = 0LL;
  *a2 = 0LL;
  *a3 = DEVICE_IMMERSIVE;
  ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                      (__int64)&v26,
                      &v23);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(ppv);
  Instance = CoCreateInstance(&CLSID_ImmersiveShell, 0LL, 4u, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa, (LPVOID *)ppv);
  if ( Instance >= 0 )
  {
    v8 = v26;
    v24 = 0LL;
    v9 = *(__int64 (__fastcall **)(__int64, SID *, GUID *, __int64 *))(*(_QWORD *)v26 + 24LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v24);
    Instance = v9(v8, &SID_IImmersiveMonitorService, &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2, &v24);
    if ( Instance < 0 )
    {
LABEL_22:
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v24);
      goto LABEL_23;
    }
    v22 = 0LL;
    v10 = 0LL;
    if ( (*((_BYTE *)this + 520) & 0x20) != 0 )
    {
      v11 = MonitorFromPoint(*(POINT *)((char *)this + 560), 2u);
    }
    else
    {
      v12 = (HWND)*((_QWORD *)this + 7);
      if ( !v12 )
        goto LABEL_13;
      v11 = MonitorFromWindow(v12, 2u);
    }
    v10 = v11;
    if ( v11 )
    {
      v13 = v24;
      v23 = 0LL;
      v14 = *(int (__fastcall **)(__int64, HMONITOR, GUID *, GUID *, __int64 *))(*(_QWORD *)v24 + 72LL);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v23);
      if ( v14(v13, v10, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v23) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v23 + 64LL))(v23, &v25) >= 0
        && !v25 )
      {
        *a3 = DEVICE_PRIMARY;
      }
      v15 = v24;
      v16 = *(__int64 (__fastcall **)(__int64, HMONITOR, SID *, GUID *, __int64 *))(*(_QWORD *)v24 + 72LL);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v22);
      Instance = v16(v15, v10, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, &v22);
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v23);
      goto LABEL_16;
    }
LABEL_13:
    v17 = v24;
    v23 = 0LL;
    v18 = *(int (__fastcall **)(__int64, __int64 *, SID *, GUID *, __int64 *))(*(_QWORD *)v24 + 96LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v22);
    if ( v18(v17, &v23, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, &v22) >= 0 )
    {
      *a3 = DEVICE_PRIMARY;
      goto LABEL_17;
    }
    v19 = v24;
    v20 = *(__int64 (__fastcall **)(__int64, _QWORD, SID *, GUID *, __int64 *))(*(_QWORD *)v24 + 72LL);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v22);
    Instance = v20(v19, 0LL, &SID_ImmersiveLayout, &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c, &v22);
LABEL_16:
    if ( Instance < 0 )
    {
      if ( v10 )
      {
        mi.cbSize = 40;
        memset(&mi.rcMonitor, 0, 36);
        if ( GetMonitorInfoW(v10, &mi) )
          *a2 = mi.rcWork;
      }
      goto LABEL_21;
    }
LABEL_17:
    Instance = (*(__int64 (__fastcall **)(__int64, __int64, struct tagRECT *))(*(_QWORD *)v22 + 64LL))(v22, 4LL, a2);
LABEL_21:
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v22);
    goto LABEL_22;
  }
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v26);
  return (unsigned int)Instance;
}
