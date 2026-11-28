/*
 * XREFs of ?StartActivity@SysTrayIconToggle@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@QEAAXXZ @ 0x1800B30C8
 * Callers:
 *     ?SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVCTrayAppInfo@23@_N@Z @ 0x1800B2D14 (-SetTrayItemToggleValue@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@QEAAJPEAVC.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Provider@NotificationSettingsLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1800AEA90 (-Provider@NotificationSettingsLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?LockExclusive@?$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800B1D0C (-LockExclusive@-$ActivityBase@VHandlersBaseTraceLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x1800B3460 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle::StartActivity(
        SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle *this)
{
  __int64 v2; // rdi
  const struct _tlgProvider_t *v3; // rax
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // rdi
  __int64 v6; // r8
  const GUID *v7; // r9
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-9h] BYREF
  __int64 v9; // [rsp+40h] [rbp-1h] BYREF
  _BYTE v10[32]; // [rsp+48h] [rbp+7h] BYREF
  __int64 *v11; // [rsp+68h] [rbp+27h]
  int v12; // [rsp+70h] [rbp+2Fh]
  int v13; // [rsp+74h] [rbp+33h]
  PSRWLOCK *p_SRWLock; // [rsp+78h] [rbp+37h]
  int v15; // [rsp+80h] [rbp+3Fh]
  int v16; // [rsp+84h] [rbp+43h]

  wil::ActivityBase<HandlersBaseTraceLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v2 = *((_QWORD *)this + 6);
  v3 = NotificationSettingsLogging::Provider();
  if ( *(_DWORD *)v3 > 5u
    && (*((_QWORD *)v3 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x400000000000LL) == *((_QWORD *)v3 + 3) )
  {
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  else
  {
    *(_OWORD *)(v2 + 8) = 0LL;
  }
  *(_DWORD *)v2 = 1;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  v4 = NotificationSettingsLogging::Provider();
  v5 = (__int64)v4;
  if ( *(_DWORD *)v4 > 5u
    && (*((_QWORD *)v4 + 2) & 0x400000000000LL) != 0
    && (*((_QWORD *)v4 + 3) & 0x400000000000LL) == *((_QWORD *)v4 + 3) )
  {
    LODWORD(SRWLock) = GetCurrentThreadId();
    v9 = 0LL;
    v6 = *((_QWORD *)this + 6);
    if ( !*(_BYTE *)(v6 + 4)
      || (v7 = (const GUID *)(v6 + 24), !*(_DWORD *)(v6 + 24))
      && !*(_DWORD *)(v6 + 28)
      && !*(_DWORD *)(v6 + 32)
      && !*(_DWORD *)(v6 + 36) )
    {
      v7 = 0LL;
    }
    p_SRWLock = &SRWLock;
    v15 = 4;
    v16 = 0;
    v11 = &v9;
    v12 = 8;
    v13 = 0;
    tlgWriteTransfer_EventWriteTransfer(
      v5,
      (unsigned __int8 *)dword_1802E82DE,
      (const GUID *)(v6 + 8),
      v7,
      4u,
      (PEVENT_DATA_DESCRIPTOR)v10);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((SystemSettings::NotificationsDataModel::NotificationSettingsDesktopTelemetry::SysTrayIconToggle *)((char *)this + 8));
}
