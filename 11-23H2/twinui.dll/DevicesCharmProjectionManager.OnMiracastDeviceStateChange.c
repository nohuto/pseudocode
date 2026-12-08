/*
 * XREFs of ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AEAAXU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z
 * Callers:
 *     ?MiracastStateChangeCallback@DevicesCharmProjectionManager@@CAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callees:
 *     ??$InvokeDelegates@V_lambda_4df8ee45c83bee1b636d10be00be3422_@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_4df8ee45c83bee1b636d10be00be3422_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?IsConnectionForDisplayDevice@MiracastConnection@@QEAA_NPEBG@Z
 *     ?TryUpdateState@MiracastConnection@@QEAA_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z
 *     ?UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock@DevicesCharmProjectionManager@@AEAAJPEBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 *     WPP_SF_SDD
 */

void __fastcall DevicesCharmProjectionManager::OnMiracastDeviceStateChange(
        DevicesCharmProjectionManager *this,
        struct _WNF_STATE_NAME a2,
        __int64 a3,
        _RTL_CRITICAL_SECTION *a4,
        const struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *a5)
{
  __int64 v6; // r8
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  const struct _NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION *v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 v14; // rcx
  int v15; // [rsp+20h] [rbp-28h]
  int v16; // [rsp+28h] [rbp-20h]
  RTL_SRWLOCK *Value; // [rsp+58h] [rbp+10h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+68h] [rbp+20h] BYREF

  v18 = a4;
  Value = (RTL_SRWLOCK *)a2.Value;
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v18 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  v7 = WPP_GLOBAL_Control;
  v8 = a5;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    v16 = *((_DWORD *)a5 + 132);
    v15 = *((_DWORD *)a5 + 131);
    WPP_SF_SDD(WPP_GLOBAL_Control[2].Logger, 0x32u, v6, (const wchar_t *)a5 + 2, v15, v16);
    v7 = WPP_GLOBAL_Control;
  }
  v9 = *((_QWORD *)this + 13);
  if ( v9 )
  {
    if ( MiracastConnection::IsConnectionForDisplayDevice(
           *((MiracastConnection **)this + 13),
           (const unsigned __int16 *)v8 + 2)
      && MiracastConnection::TryUpdateState(*((_QWORD *)this + 13), *((_DWORD *)v8 + 131), *((_DWORD *)v8 + 132)) )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[2].Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x33u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      }
      v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 48LL))(*((_QWORD *)this + 13));
      DevicesCharmProjectionManager::HandleCurrentConnectionStateChangedUnderLock((__int64)this, v11, v12);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
        && WPP_GLOBAL_Control[2].Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control[2].Logger, 0x34u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      }
      DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(this, 0LL, v10);
    }
    v7 = WPP_GLOBAL_Control;
  }
  if ( !*((_QWORD *)this + 13) )
  {
    if ( v7 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v7[2].Flags[0] & 1) != 0 && v7[2].Level >= 4u )
    {
      WPP_SF_(v7[2].Logger, 0x35u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    DevicesCharmProjectionManager::UpdateCurrentConnectionWithActiveConnectionFromWnfStateUnderLock(
      (struct IUnknown *)this,
      (const unsigned __int16 *)v8 + 2,
      *((_DWORD *)v8 + 131),
      *((_DWORD *)v8 + 132));
  }
  v13 = *((_QWORD *)this + 13);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v18);
  if ( v13 != v9 )
  {
    v18 = 0LL;
    AcquireSRWLockExclusive((PSRWLOCK)this + 8);
    Value = (RTL_SRWLOCK *)((char *)this + 64);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (volatile signed __int32 **)&v18,
      (volatile signed __int32 **)this + 7);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&Value);
    if ( v18 )
    {
      Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_4df8ee45c83bee1b636d10be00be3422_,IDevicesCharmProjectionManagerEventHandlerAdapter>(
        v14,
        (__int64)v18,
        (RTL_SRWLOCK *)this + 7);
    }
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease((volatile signed __int32 **)&v18);
  }
}
