/*
 * XREFs of ??$MakeAndInitialize@VDevicesCharmUISession@@V1@PEAVCDevicesFlow@@PEAUIUnknown@@AEAW4DEVICESFLOW_FLAGS@@@Details@WRL@Microsoft@@YAJPEAPEAVDevicesCharmUISession@@$$QEAPEAVCDevicesFlow@@$$QEAPEAUIUnknown@@AEAW4DEVICESFLOW_FLAGS@@@Z @ 0x18037B9EC
 * Callers:
 *     ?_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElement@DirectUI@@@Z @ 0x18037E130 (-_CreateUI@CDevicesFlow@@EEAAJPEAUHWND__@@PEAUIPopupWindow@@PEAUIDataTransferBroker@@PEAPEAVElem.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800BF074 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmUISession@@UIShareAndDevicesFlow@@UIPopupEventHandler@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18037C1B0 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmUISession@@UIShareAndDev.c)
 *     ?RuntimeClassInitialize@DevicesCharmUISession@@QEAAJPEAVCDevicesFlow@@PEAUIUnknown@@W4DEVICESFLOW_FLAGS@@@Z @ 0x18037DB50 (-RuntimeClassInitialize@DevicesCharmUISession@@QEAAJPEAVCDevicesFlow@@PEAUIUnknown@@W4DEVICESFLO.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<DevicesCharmUISession,DevicesCharmUISession,CDevicesFlow *,IUnknown *,enum DEVICESFLOW_FLAGS &>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        unsigned int *a4)
{
  void *v8; // rax
  _QWORD *v9; // rbx
  int v10; // edi
  __int64 v12[5]; // [rsp+20h] [rbp-28h] BYREF
  void *v13; // [rsp+50h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x58uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v8;
  v9 = v8;
  if ( !v8 )
  {
    v10 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v13);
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
  v10 = DevicesCharmUISession::RuntimeClassInitialize(v9, *a2, *a3, *a4, v9);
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
