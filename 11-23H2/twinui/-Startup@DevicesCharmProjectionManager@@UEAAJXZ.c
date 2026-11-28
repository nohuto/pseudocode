/*
 * XREFs of ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180382AE0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000F9C8 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ @ 0x18006C6E8 (-InternalRelease@-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074344 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18008B4B8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x18019BD90 (WPP_SF_.c)
 *     WPP_SF_l @ 0x18019BDBC (WPP_SF_l.c)
 *     WPP_SF_d @ 0x1801A41AC (WPP_SF_d.c)
 *     ??$InvokeDelegates@V_lambda_4df8ee45c83bee1b636d10be00be3422_@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_4df8ee45c83bee1b636d10be00be3422_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x18037FEE4 (--$InvokeDelegates@V_lambda_4df8ee45c83bee1b636d10be00be3422_@@UIDevicesCharmProjectionManagerEv.c)
 *     ?RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ @ 0x180382354 (-RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAJXZ.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z @ 0x180383620 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AEAAXPEAVMiracastConnection@@@Z.c)
 *     WPP_SF_lSl @ 0x1803838B8 (WPP_SF_lSl.c)
 *     QueryMiracastDisplayDeviceSupport @ 0x1803FD5B0 (QueryMiracastDisplayDeviceSupport.c)
 *     ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1803FD968 (-GetAvailableDisplayInformation@@YAJPEA_N000@Z.c)
 *     IsMiracastSupportedByWlanStack @ 0x1803FDF78 (IsMiracastSupportedByWlanStack.c)
 */

__int64 __fastcall DevicesCharmProjectionManager::Startup(char *CallbackContext)
{
  int AvailableDisplayInformation; // esi
  __int64 v3; // r15
  char v4; // al
  int v5; // r8d
  bool v6; // zf
  unsigned __int8 v7; // al
  PVOID *v8; // rcx
  PVOID *v9; // rdx
  PVOID *v10; // rcx
  int v11; // r9d
  __int64 v12; // rbx
  __int64 v13; // rcx
  _BYTE v15[16]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v16[4]; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v17; // [rsp+A0h] [rbp+40h] BYREF
  RTL_SRWLOCK *v18; // [rsp+A8h] [rbp+48h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+B0h] [rbp+50h] BYREF

  AvailableDisplayInformation = 0;
  EnterCriticalSection(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock);
  v19 = &DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock;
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
  LOBYTE(v17) = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, &v17);
  if ( (_BYTE)v17 )
  {
    `IsSessionRemoteable'::`2'::s_fTSSession = 1;
    v4 = 1;
  }
  else
  {
    `IsSessionRemoteable'::`2'::s_fTSSession = 2;
    v4 = 0;
  }
  CallbackContext[80] = v4;
  if ( v4 )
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
      0LL);
    goto LABEL_32;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Fu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
  }
  memset(v16, 0, 24);
  AvailableDisplayInformation = GetAvailableDisplayInformation(
                                  (bool *)CallbackContext + 81,
                                  (bool *)&v18,
                                  (bool *)&v17,
                                  (bool *)CallbackContext + 82);
  if ( AvailableDisplayInformation >= 0 )
  {
    if ( (int)QueryMiracastDisplayDeviceSupport(v15) < 0
      || (v6 = (unsigned __int8)IsMiracastSupportedByWlanStack() == 0, v7 = 1, v6) )
    {
      v7 = 0;
    }
    CallbackContext[83] = v7;
    v8 = (PVOID *)WPP_GLOBAL_Control;
    v9 = &WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
    {
      if ( (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x20u,
          (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
          v7);
        v8 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( v8 != &WPP_GLOBAL_Control && (*((_BYTE *)v8 + 108) & 1) != 0 && *((_BYTE *)v8 + 105) >= 4u )
        WPP_SF_lSl((unsigned int)v8[12], (_DWORD)v9, v5, (unsigned __int8)CallbackContext[81], 0LL, CallbackContext[82]);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v16);
  if ( AvailableDisplayInformation >= 0 )
  {
LABEL_32:
    if ( *((_DWORD *)CallbackContext + 12) )
      goto LABEL_43;
    v10 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x23u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      v10 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( *((_QWORD *)CallbackContext + 11) )
      goto LABEL_43;
    if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
      WPP_SF_((__int64)v10[12], 0x24u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    AvailableDisplayInformation = DevicesCharmProjectionManager::RegisterForWnfNotificationsUnderLock((PVOID *)CallbackContext);
    if ( AvailableDisplayInformation >= 0 )
    {
LABEL_43:
      v11 = *((_DWORD *)CallbackContext + 12) + 1;
      *((_DWORD *)CallbackContext + 12) = v11;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 12),
          0x25u,
          (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
          v11);
      }
    }
  }
  v12 = *((_QWORD *)CallbackContext + 13);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v19);
  if ( v12 != v3 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x26u, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    }
    v17 = 0LL;
    AcquireSRWLockExclusive((PSRWLOCK)CallbackContext + 8);
    v18 = (RTL_SRWLOCK *)(CallbackContext + 64);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
      (__int64 *)&v17,
      (__int64 *)CallbackContext + 7);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
    if ( v17 )
      Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_4df8ee45c83bee1b636d10be00be3422_,IDevicesCharmProjectionManagerEventHandlerAdapter>(
        v13,
        (__int64)v17,
        (RTL_SRWLOCK *)CallbackContext + 7);
    Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::InternalRelease(&v17);
  }
  return (unsigned int)AvailableDisplayInformation;
}
