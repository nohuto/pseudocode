/*
 * XREFs of EtwTraceAcquiredSharedUserCrit
 * Callers:
 *     ?DxgkEngEnterUserCrit@@YAXH@Z
 *     ?ivOnChildPartitionConnected@@YAXPEBXUCONTAINER_ID@@@Z
 *     ?NtUserEnumDisplaySettingsShared@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     DrvGetCurrentDpiInfo
 *     DxgkEngAcquireWin32kAndPDEVLocks
 *     EnterSharedCrit
 *     GreGetDCPoint
 *     NtMITGetCursorUpdateHandle
 *     NtMITSetLastInputRecipient
 *     NtUserCheckProcessSession
 *     NtUserEnumDisplayDevices
 *     NtUserGetDC
 *     NtUserGetDoubleClickTime
 *     NtUserGetKeyboardLayout
 *     NtUserGetKeyboardType
 *     NtUserGetMinuserIdForBaseWindow
 *     NtUserGetProcessDpiAwarenessContext
 *     NtUserGetSystemDpiForProcess
 *     NtUserIsMouseInPointerEnabled
 *     NtUserMapVirtualKeyEx
 *     NtUserReleaseDC
 *     NtUserSetProcessLaunchForegroundPolicy
 *     NtUserVkKeyScanEx
 *     PrivateAPI::_anonymous_namespace_::EnterSharedCritInternal
 *     ReferenceDwmApiPort
 *     UserEnterUserCritSecShared
 *     UserGetDesktopIdForCurrentThread
 *     UserGetWindowThreadProcessId
 *     UserReleaseDC
 *     W32pLkmdDataCollectionCallback
 * Callees:
 *     ?getInstance@UserCritTelemetry@@SAAEAV1@XZ
 *     ?UpdateUserCritInfo@UserCritTelemetry@@QEAAX_KW4BucketType@1@@Z
 *     IsEtwUserCritEnabled
 *     McTemplateK0xqx_EtwWriteTransfer
 */

char EtwTraceAcquiredSharedUserCrit()
{
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v1; // rdi
  LARGE_INTEGER PerformanceCounter; // rbp
  __int64 v3; // rsi
  struct UserCritTelemetry *Instance; // rax
  __int64 v5; // r8
  __int64 v7; // [rsp+20h] [rbp-18h]
  int v8; // [rsp+20h] [rbp-18h]

  LODWORD(CurrentThreadWin32Thread) = IsEtwUserCritEnabled();
  if ( (_DWORD)CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
    v1 = CurrentThreadWin32Thread;
    if ( CurrentThreadWin32Thread )
    {
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v3 = PerformanceCounter.QuadPart - *(_QWORD *)(v1 + 8);
      Instance = UserCritTelemetry::getInstance();
      LOBYTE(CurrentThreadWin32Thread) = UserCritTelemetry::UpdateUserCritInfo((__int64)Instance, v3, 1);
      *(LARGE_INTEGER *)(v1 + 8) = PerformanceCounter;
      if ( (W32kEtwEnabledKeyword & 0x200000010000000LL) != 0 )
      {
        LOBYTE(CurrentThreadWin32Thread) = byte_1C0279068 - 1;
        if ( (unsigned __int8)(byte_1C0279068 - 1) > 2u && (qword_1C0279050 & 0x200000010000000LL) != 0 )
        {
          LOBYTE(CurrentThreadWin32Thread) = 0;
          if ( (qword_1C0279058 & 0x200000010000000LL) == qword_1C0279058 )
          {
            LOBYTE(CurrentThreadWin32Thread) = BYTE2(Microsoft_Windows_Win32kEnableBits);
            if ( (Microsoft_Windows_Win32kEnableBits & 0x800000) != 0 )
            {
              v8 = 1000000 * v3 / gliQpcFreq.QuadPart;
              LOBYTE(CurrentThreadWin32Thread) = McTemplateK0xqx_EtwWriteTransfer(
                                                   gullUserCritAcquireToken,
                                                   &AcquiredSharedUserCritEvent,
                                                   v5,
                                                   v3,
                                                   v8,
                                                   gullUserCritAcquireToken);
            }
          }
        }
      }
      if ( v3 >= W32kEtwUserCritAcquireDelayTimeoutQPC )
      {
        LOBYTE(CurrentThreadWin32Thread) = LOBYTE(PerformanceCounter.LowPart)
                                         - W32KEtwUserCritAcquireDelayShLastTelemetryQPC;
        if ( PerformanceCounter.QuadPart - W32KEtwUserCritAcquireDelayShLastTelemetryQPC >= W32KEtwUserCritTelemetryThrottleQPC )
        {
          if ( (Microsoft_Windows_Win32kEnableBits & 0x1000000000LL) != 0 )
          {
            LODWORD(v7) = 1000 * v3 / gliQpcFreq.QuadPart;
            LOBYTE(CurrentThreadWin32Thread) = McTemplateK0xqx_EtwWriteTransfer(
                                                 gullUserCritAcquireToken,
                                                 &AcquiredSharedUserCritTelemetryEvent,
                                                 v5,
                                                 v3,
                                                 v7,
                                                 gullUserCritAcquireToken);
          }
          _InterlockedExchange64(&W32KEtwUserCritAcquireDelayShLastTelemetryQPC, PerformanceCounter.QuadPart);
        }
      }
      *(_QWORD *)(v1 + 16) = _InterlockedIncrement64(&gullUserCritAcquireToken);
    }
  }
  return CurrentThreadWin32Thread;
}
