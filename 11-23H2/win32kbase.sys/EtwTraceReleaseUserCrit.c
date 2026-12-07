/*
 * XREFs of EtwTraceReleaseUserCrit
 * Callers:
 *     ?Enter@EnterLeaveCritMitRitHandOffHazard@@AEAAXXZ
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     ChangeAcquireResourceType
 *     LeaveCrit
 *     NtUserGetHDevName
 *     NtUserInitializeGenericHidInjection
 *     NtUserInitializeInputDeviceInjection
 *     NtUserInitializePointerDeviceInjectionEx
 *     NtUserInjectDeviceInput
 *     NtUserInjectGenericHidInput
 *     NtUserInjectKeyboardInput
 *     NtUserInjectMouseInput
 *     NtUserInjectPointerInput
 *     NtUserRemoveInjectionDevice
 *     NtUserSetFeatureReportResponse
 *     UserSessionSwitchEnterCrit
 *     UserSessionSwitchLeaveCrit
 * Callees:
 *     ?getInstance@UserCritTelemetry@@SAAEAV1@XZ
 *     ?UpdateUserCritInfo@UserCritTelemetry@@QEAAX_KW4BucketType@1@@Z
 *     IsEtwUserCritEnabled
 *     McTemplateK0xqx_EtwWriteTransfer
 */

char EtwTraceReleaseUserCrit()
{
  __int64 CurrentThreadWin32Thread; // rax
  __int64 v1; // rbx
  LARGE_INTEGER v2; // rdi
  struct UserCritTelemetry *Instance; // rax
  __int64 v4; // r8
  int v6; // [rsp+20h] [rbp-18h]

  LODWORD(CurrentThreadWin32Thread) = IsEtwUserCritEnabled();
  if ( (_DWORD)CurrentThreadWin32Thread )
  {
    CurrentThreadWin32Thread = PsGetCurrentThreadWin32Thread();
    v1 = CurrentThreadWin32Thread;
    if ( CurrentThreadWin32Thread )
    {
      v2 = (LARGE_INTEGER)(*(_QWORD *)&KeQueryPerformanceCounter(0LL) - *(_QWORD *)(CurrentThreadWin32Thread + 8));
      Instance = UserCritTelemetry::getInstance();
      LOBYTE(CurrentThreadWin32Thread) = UserCritTelemetry::UpdateUserCritInfo((__int64)Instance, v2.QuadPart, 2);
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
              v6 = 1000 * v2.QuadPart / gliQpcFreq.QuadPart;
              LOBYTE(CurrentThreadWin32Thread) = McTemplateK0xqx_EtwWriteTransfer(
                                                   *(_QWORD *)(v1 + 16),
                                                   &ReleaseUserCritEvent,
                                                   v4,
                                                   v2.QuadPart,
                                                   v6,
                                                   *(_QWORD *)(v1 + 16));
            }
          }
        }
      }
    }
  }
  return CurrentThreadWin32Thread;
}
