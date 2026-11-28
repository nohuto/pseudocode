/*
 * XREFs of ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x1803879A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x180084F34 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180090D0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E3D30 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     WPP_SF_ @ 0x18016A780 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801729F8 (WPP_SF_S.c)
 *     ??$InvokeDelegates@V_lambda_4df8ee45c83bee1b636d10be00be3422_@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_4df8ee45c83bee1b636d10be00be3422_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180384FA8 (--$InvokeDelegates@V_lambda_4df8ee45c83bee1b636d10be00be3422_@@UIDevicesCharmProjectionManagerEv.c)
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@AEAPEBG@Z @ 0x1803853FC (--$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@AEAPEBG@Details@WRL@Microsoft@@YAJPEA.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x180387840 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x180388678 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::StartNewMiracastConnection(
        DevicesCharmProjectionManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        struct IMiracastConnection **a4)
{
  int v7; // edi
  struct MiracastConnection *v8; // rbx
  __int64 v9; // rcx
  _RTL_CRITICAL_SECTION *v11; // [rsp+20h] [rbp-10h] BYREF
  struct MiracastConnection *v12; // [rsp+70h] [rbp+40h] BYREF
  const unsigned __int16 *v13; // [rsp+78h] [rbp+48h] BYREF
  RTL_SRWLOCK *v14; // [rsp+88h] [rbp+58h] BYREF

  v13 = a2;
  if ( a4 )
    *a4 = 0LL;
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v11 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Au, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, a2);
  }
  if ( *((_BYTE *)this + 80) || *((_QWORD *)this + 13) )
  {
    v7 = -2147483634;
  }
  else
  {
    v12 = 0LL;
    v14 = (RTL_SRWLOCK *)this;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const * &>(
           &v12,
           (struct IUnknown **)&v14,
           &v13);
    if ( v7 >= 0 )
    {
      v8 = v12;
      if ( !a4
        || (v7 = (**(__int64 (__fastcall ***)(struct MiracastConnection *, GUID *, struct IMiracastConnection **))v12)(
                   v12,
                   &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
                   a4),
            v7 >= 0) )
      {
        DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, v8);
        MiracastConnection::StartConnection(*((MiracastConnection **)this + 13));
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v11);
  if ( v7 >= 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x2Bu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    v12 = 0LL;
    AcquireSRWLockExclusive((PSRWLOCK)this + 8);
    v14 = (RTL_SRWLOCK *)((char *)this + 64);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (volatile signed __int32 **)&v12,
      (volatile signed __int32 **)this + 7);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v14);
    if ( v12 )
      Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_4df8ee45c83bee1b636d10be00be3422_,IDevicesCharmProjectionManagerEventHandlerAdapter>(
        v9,
        (__int64)v12,
        (RTL_SRWLOCK *)this + 7);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v12);
  }
  return (unsigned int)v7;
}
