/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PEAVCDevicesFlow@@PEAUIUnknown@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesCharmUISession@@$$QEAPEAVCDevicesFlow@@$$QEAPEAUIUnknown@@AEAW4DEVICESFLOW_FLAGS@@@Z
 * Callers:
 *     ?_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmUISession@@UIShareAndDevicesFlow@@UIPopupEventHandler@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@DevicesCharmUISession@@QEAAJPEAVCDevicesFlow@@PEAUIUnknown@@W4DEVICESFLOW_FLAGS@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmUISession,DevicesCharmUISession,CDevicesFlow *,IUnknown *,enum DEVICESFLOW_FLAGS &>(
        _QWORD *a1,
        volatile int **a2,
        __int64 *a3,
        int *a4)
{
  _DWORD *v8; // rax
  _QWORD *v9; // rbx
  int v10; // edi
  __int64 v12[5]; // [rsp+20h] [rbp-28h] BYREF
  _DWORD *v13; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v8;
  v9 = v8;
  if ( !v8 )
  {
    v10 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v13);
    return (unsigned int)v10;
  }
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmUISession,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmUISession,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase>(v8);
  v13 = 0LL;
  *v9 = &DevicesCharmUISession::`vftable'{for `IDevicesCharmUISession'};
  v9[8] = 0LL;
  v9[9] = 0LL;
  v9[1] = &DevicesCharmUISession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IShareAndDevicesFlow,IPopupEventHandler,Microsoft::WRL::FtmBase>'};
  v9[2] = &DevicesCharmUISession::`vftable'{for `IPopupEventHandler'};
  v9[3] = &DevicesCharmUISession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v10 = DevicesCharmUISession::RuntimeClassInitialize((__int64)v9, *a2, *a3, *a4, (__int64)v9);
  if ( v10 < 0 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
    goto LABEL_5;
  }
  (*(void (__fastcall **)(_QWORD *))(*v9 + 8LL))(v9);
  *a1 = v9;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v12);
  return 0LL;
}
