/*
 * XREFs of ?PerformDelayedInitialization@CLockScreenCallBrokerFactory@@UEAAJXZ @ 0x18007B320
 * Callers:
 *     <none>
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180052C4C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CB0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180059B60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSi.c)
 *     ??0CLockScreenCallBroker@@QEAA@XZ @ 0x18007B3F4 (--0CLockScreenCallBroker@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CLockScreenCallBrokerFactory::PerformDelayedInitialization(CLockScreenCallBrokerFactory *this)
{
  CLockScreenCallBroker *v2; // rax
  volatile int *v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 (__fastcall *v6)(char *, GUID *, __int64 *); // rdi
  __int64 *v7; // rbx
  int v8; // ebx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF

  v2 = (CLockScreenCallBroker *)operator new(0x168uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
    v2 = CLockScreenCallBroker::CLockScreenCallBroker(v2);
  v4 = *((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = v2;
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ILockScreenCallBroker,ILockScreenCallBrokerPriv,IImmersiveApplicationNotification,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges>::Release(
      v4,
      v3);
  if ( *((_QWORD *)this + 10) )
  {
    v5 = *((_QWORD *)this - 3);
    v10 = 0LL;
    v6 = *(__int64 (__fastcall **)(char *, GUID *, __int64 *))(v5 + 32);
    v7 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                       (__int64)&v10,
                       &v11);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v7);
    v8 = v6((char *)this - 24, &GUID_00000000_0000_0000_c000_000000000046, v7);
    if ( v8 >= 0 )
      Microsoft::WRL::ComPtr<IUnknown>::operator=((__int64 *)(*((_QWORD *)this + 10) + 16LL), v10);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
