/*
 * XREFs of ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z @ 0x180382EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000F9C8 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C7F8 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074454 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18019C300 (WPP_SF_.c)
 *     WPP_SF_S @ 0x1801A45C8 (WPP_SF_S.c)
 *     ??$InvokeDelegates@V_lambda_4df8ee45c83bee1b636d10be00be3422_@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_4df8ee45c83bee1b636d10be00be3422_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180380454 (--$InvokeDelegates@V_lambda_4df8ee45c83bee1b636d10be00be3422_@@UIDevicesCharmProjectionManagerEv.c)
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@AEAPEBG@Z @ 0x1803808C8 (--$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@AEAPEBG@Details@WRL@Microsoft@@YAJPEA.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x180382D40 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x180383B90 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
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
  struct IUnknown *v12; // [rsp+70h] [rbp+40h] BYREF
  const unsigned __int16 *v13; // [rsp+78h] [rbp+48h] BYREF
  struct MiracastConnection *v14; // [rsp+88h] [rbp+58h] BYREF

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
    v14 = 0LL;
    v12 = (struct IUnknown *)this;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
    v7 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const * &>(
           &v14,
           &v12,
           &v13);
    if ( v7 >= 0 )
    {
      v8 = v14;
      if ( !a4
        || (v7 = (**(__int64 (__fastcall ***)(struct MiracastConnection *, GUID *, struct IMiracastConnection **))v14)(
                   v14,
                   &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
                   a4),
            v7 >= 0) )
      {
        DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, v8);
        MiracastConnection::StartConnection(*((MiracastConnection **)this + 13));
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v14);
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
    v14 = (DevicesCharmProjectionManager *)((char *)this + 64);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=((__int64 *)&v12, (__int64 *)this + 7);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v14);
    if ( v12 )
      Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_4df8ee45c83bee1b636d10be00be3422_,IDevicesCharmProjectionManagerEventHandlerAdapter>(
        v9,
        (__int64)v12,
        (RTL_SRWLOCK *)this + 7);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v12);
  }
  return (unsigned int)v7;
}
