/*
 * XREFs of ?StartNewMiracastConnection@DevicesCharmProjectionManager@@UEAAJPEBG_NPEAPEAUIMiracastConnection@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeDelegates@V_lambda_4df8ee45c83bee1b636d10be00be3422_@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_4df8ee45c83bee1b636d10be00be3422_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ??$MakeAndInitialize@VMiracastConnection@@V1@PEAUIUnknown@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVMiracastConnection@@$$QEAPEAUIUnknown@@AEAPEBG@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 *     WPP_SF_S
 */

__int64 __fastcall DevicesCharmProjectionManager::StartNewMiracastConnection(
        DevicesCharmProjectionManager *this,
        char *a2,
        unsigned __int8 a3,
        struct IMiracastConnection **a4)
{
  int v8; // edi
  __int64 v9; // r8
  struct MiracastConnection *v10; // rbx
  __int64 v11; // rcx
  _RTL_CRITICAL_SECTION *v13; // [rsp+20h] [rbp-10h] BYREF
  struct IUnknown *v14; // [rsp+70h] [rbp+40h] BYREF
  char *v15; // [rsp+78h] [rbp+48h] BYREF
  struct MiracastConnection *v16; // [rsp+88h] [rbp+58h] BYREF

  v15 = a2;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v13 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_S(
      WPP_GLOBAL_Control[2].Logger,
      0x2Au,
      (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
      (const wchar_t *)a2,
      v13);
  }
  if ( *((_BYTE *)this + 80) || *((_QWORD *)this + 13) )
  {
    v8 = -2147483634;
  }
  else
  {
    v16 = 0LL;
    v14 = (struct IUnknown *)this;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    v8 = Microsoft::WRL::Details::MakeAndInitialize<MiracastConnection,MiracastConnection,IUnknown *,unsigned short const * &>(
           &v16,
           &v14,
           &v15);
    if ( v8 >= 0 )
    {
      v10 = v16;
      if ( !a4
        || (v8 = (**(__int64 (__fastcall ***)(struct MiracastConnection *, GUID *, struct IMiracastConnection **))v16)(
                   v16,
                   &GUID_205df52f_f5ef_4035_81ee_ac2192457d4b,
                   a4),
            v8 >= 0) )
      {
        DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, v10, v9);
        MiracastConnection::StartConnection(*((MiracastConnection **)this + 13), a3);
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  if ( v8 >= 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
      && WPP_GLOBAL_Control[2].Level >= 4u )
    {
      WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x2Bu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    v14 = 0LL;
    AcquireSRWLockExclusive((PSRWLOCK)this + 8);
    v16 = (DevicesCharmProjectionManager *)((char *)this + 64);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (volatile signed __int32 **)&v14,
      (volatile signed __int32 **)this + 7);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((RTL_SRWLOCK **)&v16);
    if ( v14 )
    {
      Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_4df8ee45c83bee1b636d10be00be3422_,IDevicesCharmProjectionManagerEventHandlerAdapter>(
        v11,
        (__int64)v14,
        (RTL_SRWLOCK *)this + 7);
    }
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v14);
  }
  return (unsigned int)v8;
}
