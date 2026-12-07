/*
 * XREFs of ?Win32kNtUserCleanup@@YAHXZ
 * Callers:
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ??9?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEBAH$$T@Z
 *     ?CLEANUP_CRIT_RESOURCE@@YAXAEAPEAU_ERESOURCE@@@Z
 *     ?Win32kNtUserCleanupInternal@@YAXXZ
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionBaseDriverUnloadUninitialize
 *     CleanupLogonProcess
 *     Feature_WebThreatDefenseToggle__private_IsEnabledDeviceUsage
 *     HMUnlockObject
 *     ImSessionStop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     PrivateAPI::_anonymous_namespace_::IsValidGuiContext
 *     UserSessionSwitchLeaveCrit
 *     WPP_RECORDER_AND_TRACE_SF_
 */

__int64 Win32kNtUserCleanup(void)
{
  char v0; // dl
  __int64 v1; // rcx
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rax

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0
    || (v0 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v0 = 0;
  }
  if ( v0 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v0,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xEu,
      0xAu,
      &WPP_ac18f6c865c032c1f7ac00466daa9397_Traceguids);
  }
  if ( (unsigned int)Feature_WebThreatDefenseToggle__private_IsEnabledDeviceUsage() && gbImInitialized )
  {
    ImSessionStop();
    gbImInitialized = 0;
  }
  if ( SGDCRITTYPEgpresUser<_ERESOURCE *>::operator!=(v1) )
  {
    ApiSetEditionBaseDriverUnloadUninitialize();
    v2 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v2;
    if ( v2 )
    {
      *((_DWORD *)v2 + 389) = 1;
      if ( PrivateAPI::_anonymous_namespace_::IsValidGuiContext(v4, v3, v5) )
      {
        while ( 1 )
        {
          v7 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v6 = *v7;
          v7[2] = 0LL;
          if ( !*(_DWORD *)(v6 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v7);
        }
      }
    }
    Win32kNtUserCleanupInternal();
    UserSessionSwitchLeaveCrit(v8);
    v10 = SGDGetUserSessionState(v9);
    CLEANUP_CRIT_RESOURCE((struct _ERESOURCE **)(v10 + 8));
  }
  else
  {
    Win32kNtUserCleanupInternal();
  }
  if ( ext_ms_win_moderncore_win32k_base_ntuser_l1
    && (int)ext_ms_win_moderncore_win32k_base_ntuser_l1() >= 0
    && qword_1C028CFE8 )
  {
    qword_1C028CFE8();
  }
  if ( ghWinstaDirectory )
  {
    ZwClose(ghWinstaDirectory);
  }
  CleanupLogonProcess(1);
  if ( qword_1C028D000 && (int)qword_1C028D000() >= 0 && qword_1C028D008 )
  {
    qword_1C028D008();
  }
  return 1LL;
}
