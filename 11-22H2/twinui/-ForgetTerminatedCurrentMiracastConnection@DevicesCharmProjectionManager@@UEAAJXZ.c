/*
 * XREFs of ?ForgetTerminatedCurrentMiracastConnection@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180381AC0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000F9C8 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C7F8 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074454 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18019C300 (WPP_SF_.c)
 *     ??$InvokeDelegates@V_lambda_4df8ee45c83bee1b636d10be00be3422_@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_4df8ee45c83bee1b636d10be00be3422_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180380454 (--$InvokeDelegates@V_lambda_4df8ee45c83bee1b636d10be00be3422_@@UIDevicesCharmProjectionManagerEv.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x180383B90 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::ForgetTerminatedCurrentMiracastConnection(
        DevicesCharmProjectionManager *this)
{
  bool v2; // bl
  __int64 v3; // rcx
  __int64 v4; // rbx
  __int64 v5; // rcx
  _RTL_CRITICAL_SECTION *v7; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v3 = *((_QWORD *)this + 13);
  v7 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  if ( v3 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v3 + 56LL))(v3) )
  {
    v4 = *((_QWORD *)this + 13);
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, 0LL);
    v2 = v4 != 0;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v7);
  if ( v2 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x29u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    v7 = 0LL;
    AcquireSRWLockExclusive((PSRWLOCK)this + 8);
    v8 = (RTL_SRWLOCK *)((char *)this + 64);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v7, (__int64 *)this + 7);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v8);
    if ( v7 )
      Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_4df8ee45c83bee1b636d10be00be3422_,IDevicesCharmProjectionManagerEventHandlerAdapter>(
        v5,
        (__int64)v7,
        (RTL_SRWLOCK *)this + 7);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v7);
  }
  return 0LL;
}
