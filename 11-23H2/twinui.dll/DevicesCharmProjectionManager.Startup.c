/*
 * XREFs of ?Startup@DevicesCharmProjectionManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$InvokeDelegates@V_lambda_4df8ee45c83bee1b636d10be00be3422_@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_4df8ee45c83bee1b636d10be00be3422_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z
 *     IsMiracastSupportedByWlanStack
 *     QueryMiracastDisplayDeviceSupport
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_l
 *     WPP_SF_lSl
 */

__int64 __fastcall DevicesCharmProjectionManager::Startup(char *CallbackContext)
{
  int AvailableDisplayInformation; // esi
  __int64 v3; // r15
  __int64 v4; // r8
  char v5; // al
  __int64 v6; // r8
  bool v7; // zf
  unsigned __int8 v8; // al
  PVOID *v9; // rcx
  PVOID *v10; // rdx
  PVOID *v11; // rcx
  int v12; // r9d
  __int64 v13; // rbx
  __int64 v14; // rcx
  _BYTE v16[16]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v17[4]; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v18; // [rsp+A0h] [rbp+40h] BYREF
  RTL_SRWLOCK *v19; // [rsp+A8h] [rbp+48h] BYREF
  _RTL_CRITICAL_SECTION *v20; // [rsp+B0h] [rbp+50h] BYREF

  AvailableDisplayInformation = 0;
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v20 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Eu,
      (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
      *((_DWORD *)CallbackContext + 12));
  }
  v3 = *((_QWORD *)CallbackContext + 13);
  LOBYTE(v18) = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, (__int64)&v18);
  if ( (_BYTE)v18 )
  {
    `IsSessionRemoteable'::`2'::s_fTSSession = 1;
    v5 = 1;
  }
  else
  {
    `IsSessionRemoteable'::`2'::s_fTSSession = 2;
    v5 = 0;
  }
  CallbackContext[80] = v5;
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x22u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    *(_WORD *)(CallbackContext + 81) = 0;
    CallbackContext[83] = 0;
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock(
      (DevicesCharmProjectionManager *)CallbackContext,
      0LL,
      v4);
    goto LABEL_32;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Fu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
  }
  memset(v17, 0, 24);
  AvailableDisplayInformation = GetAvailableDisplayInformation(
                                  (bool *)CallbackContext + 81,
                                  (bool *)&v19,
                                  (bool *)&v18,
                                  (bool *)CallbackContext + 82);
  if ( AvailableDisplayInformation >= 0 )
  {
    if ( QueryMiracastDisplayDeviceSupport((__int64)v16) < 0 || (v7 = !IsMiracastSupportedByWlanStack(), v8 = 1, v7) )
    {
      v8 = 0;
    }
    CallbackContext[83] = v8;
    v9 = (PVOID *)WPP_GLOBAL_Control;
    v10 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x20u,
          (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
          v8);
        v9 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( v9 != &WPP_GLOBAL_Control && (*((_BYTE *)v9 + 108) & 1) != 0 && *((_BYTE *)v9 + 105) >= 4u )
      {
        WPP_SF_lSl(
          (TRACEHANDLE)v9[12],
          (__int64)v10,
          v6,
          (unsigned __int8)CallbackContext[81],
          0LL,
          (unsigned __int8)CallbackContext[82]);
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v17);
  if ( AvailableDisplayInformation >= 0 )
  {
LABEL_32:
    if ( *((_DWORD *)CallbackContext + 12) )
    {
      goto LABEL_43;
    }
    v11 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x23u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      v11 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( *((_QWORD *)CallbackContext + 11) )
    {
      goto LABEL_43;
    }
    if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 108) & 1) != 0 && *((_BYTE *)v11 + 105) >= 4u )
    {
      WPP_SF_((__int64)v11[12], 0x24u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    AvailableDisplayInformation = DevicesCharmProjectionManager::RegisterForWnfNotificationsUnderLock((PWNF_USER_SUBSCRIPTION *)CallbackContext);
    if ( AvailableDisplayInformation >= 0 )
    {
LABEL_43:
      v12 = *((_DWORD *)CallbackContext + 12) + 1;
      *((_DWORD *)CallbackContext + 12) = v12;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x25u,
          (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
          v12);
      }
    }
  }
  v13 = *((_QWORD *)CallbackContext + 13);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v20);
  if ( v13 != v3 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x26u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    v18 = 0LL;
    AcquireSRWLockExclusive((PSRWLOCK)CallbackContext + 8);
    v19 = (RTL_SRWLOCK *)(CallbackContext + 64);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      &v18,
      (volatile signed __int32 **)CallbackContext + 7);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v19);
    if ( v18 )
    {
      Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_4df8ee45c83bee1b636d10be00be3422_,IDevicesCharmProjectionManagerEventHandlerAdapter>(
        v14,
        (__int64)v18,
        (RTL_SRWLOCK *)CallbackContext + 7);
    }
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v18);
  }
  return (unsigned int)AvailableDisplayInformation;
}
