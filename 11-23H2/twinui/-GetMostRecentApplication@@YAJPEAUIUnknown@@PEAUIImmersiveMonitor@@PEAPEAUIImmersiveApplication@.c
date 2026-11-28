/*
 * XREFs of ?GetMostRecentApplication@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18043D7CC
 * Callers:
 *     ?GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18043D660 (-GetApplicationWithTargetingIndicator@@YAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAUIImmersive.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetMostRecentApplication(
        IUnknown *punk,
        struct IImmersiveMonitor *a2,
        struct IImmersiveApplication **a3)
{
  __int64 *v6; // rbx
  HRESULT Service; // ebx
  HRESULT v8; // eax
  __int64 *v9; // rbx
  __int64 (__fastcall *v10)(_QWORD, struct IImmersiveMonitor **); // rbx
  struct IImmersiveApplication *v11; // rcx
  FILETIME v12; // rbx
  __int64 (__fastcall *v13)(FILETIME, _QWORD, GUID *, GUID *, FILETIME *); // rdi
  FILETIME v14; // rbx
  __int64 (__fastcall *v15)(FILETIME, struct IImmersiveMonitor *, struct IImmersiveApplication **); // rdi
  FILETIME v16; // rax
  bool v17; // al
  FILETIME FileTime1; // [rsp+30h] [rbp-39h] BYREF
  struct IImmersiveMonitor *v20; // [rsp+38h] [rbp-31h] BYREF
  FILETIME v21; // [rsp+40h] [rbp-29h] BYREF
  struct IImmersiveApplication *v22; // [rsp+48h] [rbp-21h] BYREF
  __int64 v23; // [rsp+50h] [rbp-19h] BYREF
  FILETIME v24; // [rsp+58h] [rbp-11h] BYREF
  FILETIME FileTime2; // [rsp+60h] [rbp-9h] BYREF
  __int64 v26; // [rsp+68h] [rbp-1h] BYREF
  __int64 v27; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v28[16]; // [rsp+78h] [rbp+Fh] BYREF
  FILETIME v29; // [rsp+88h] [rbp+1Fh]

  *a3 = 0LL;
  v23 = 0LL;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v23,
                     &v26);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v6);
  Service = IUnknown_QueryService(
              punk,
              &IID_IRealmActivationHistory,
              &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
              (void **)v6);
  if ( Service >= 0 )
  {
    FileTime2 = 0LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, FILETIME *))(*(_QWORD *)v23 + 32LL))(v23, 2LL, &FileTime2);
    v20 = a2;
    Service = v8;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
    if ( !v20 )
    {
      v21 = 0LL;
      if ( Service >= 0 )
        Service = (*(__int64 (__fastcall **)(__int64, __int64, FILETIME *))(*(_QWORD *)v23 + 32LL))(v23, 1LL, &v21);
      FileTime1 = 0LL;
      if ( Service >= 0 )
      {
        Service = (*(__int64 (__fastcall **)(__int64, __int64, FILETIME *))(*(_QWORD *)v23 + 32LL))(
                    v23,
                    4LL,
                    &FileTime1);
        if ( Service >= 0 && CompareFileTime(&FileTime1, &FileTime2) > 0 && CompareFileTime(&FileTime1, &v21) > 0 )
        {
          v26 = 0LL;
          v9 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                             (__int64)&v23,
                             &v27);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v9);
          Service = IUnknown_QueryService(
                      punk,
                      (const GUID *const)&SID_ImmersiveLauncher,
                      &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
                      (void **)v9);
          if ( Service >= 0 )
          {
            v10 = *(__int64 (__fastcall **)(_QWORD, struct IImmersiveMonitor **))(MEMORY[0] + 88LL);
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v20);
            Service = v10(0LL, &v20);
          }
          Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v26);
        }
      }
    }
    v11 = 0LL;
    v22 = 0LL;
    if ( Service >= 0 )
    {
      FileTime1 = 0LL;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&FileTime1);
      Service = IUnknown_QueryService(
                  punk,
                  (const GUID *const)&SID_IImmersiveMonitorService,
                  &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
                  (void **)&FileTime1);
      if ( Service >= 0 )
      {
        v12 = FileTime1;
        v21 = 0LL;
        v13 = *(__int64 (__fastcall **)(FILETIME, _QWORD, GUID *, GUID *, FILETIME *))(**(_QWORD **)&FileTime1 + 72LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
        Service = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v13)(
                    v12,
                    0LL,
                    &IID_IImmersiveWindowManager,
                    &GUID_611aa8fe_b694_4129_86af_2c2553fff785,
                    &v21);
        if ( Service >= 0 )
        {
          v14 = v21;
          v15 = *(__int64 (__fastcall **)(FILETIME, struct IImmersiveMonitor *, struct IImmersiveApplication **))(**(_QWORD **)&v21 + 32LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
          Service = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v15)(v14, v20, &v22);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
      }
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&FileTime1);
      v11 = v22;
    }
    v24 = 0LL;
    if ( Service >= 0 )
    {
      Service = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, _BYTE *))(*(_QWORD *)v11 + 80LL))(v11, v28);
      v16 = v24;
      if ( Service >= 0 )
        v16 = v29;
      v24 = v16;
    }
    v17 = CompareFileTime(&FileTime2, &v24) > 0;
    if ( Service >= 0 )
    {
      if ( v17 && v20 )
      {
        Service = -2147019873;
      }
      else
      {
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
        Service = 0;
        *a3 = v22;
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v20);
  }
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v23);
  return (unsigned int)Service;
}
