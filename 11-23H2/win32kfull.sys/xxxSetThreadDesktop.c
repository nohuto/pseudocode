/*
 * XREFs of xxxSetThreadDesktop
 * Callers:
 *     ?DestroyPendingDesktops@@YAXPEAUtagTHREADINFO@@PEAUtagTERMINAL@@@Z
 *     ?xxxDesktopWndProcWorker@@YA_JPEAUtagWND@@I_K_J@Z
 *     NtUserSetThreadDesktop
 *     xxxNextWindow
 *     xxxRestoreCsrssThreadDesktop
 *     xxxSetCsrssThreadDesktop
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     MagContextThreadCallout
 *     MapDesktop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSetLastError
 *     zzzSetDesktop
 */

__int64 __fastcall xxxSetThreadDesktop(void *a1, __int64 a2)
{
  _QWORD *v4; // rsi
  __int64 result; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // edx
  __int64 v9; // rax
  __int64 v10; // rcx
  tagQ *v11; // rax
  _QWORD v12[3]; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+3Ch] [rbp-1Ch]

  v4 = *(_QWORD **)(gptiCurrent + 432LL);
  if ( !a2
    || (v12[1] = *v4,
        v12[0] = 1LL,
        v12[2] = a2,
        v13 = 0,
        v14 = 1,
        result = MapDesktop((__int64)v12, a2),
        (int)result >= 0) )
  {
    if ( PsGetCurrentProcess(a1, a2) != gpepCSRSS )
    {
      if ( *(_DWORD *)(gptiCurrent + 912LL)
        || *(_DWORD *)(gptiCurrent + 688LL)
        || (v9 = *(_QWORD *)(gptiCurrent + 464LL)) != 0
        && (v10 = *(_QWORD *)(v9 + 224)) != 0
        && *(_QWORD *)(v10 + 32) == gptiCurrent )
      {
        UserSetLastError(170);
        return 2147483665LL;
      }
      if ( !v4[43] && a1 )
      {
        LockObjectAssignment((__int64)(v4 + 43), a2);
        v4[49] = a1;
      }
    }
    if ( *(_QWORD *)(gptiCurrent + 464LL) != a2 && (*(_DWORD *)(gptiCurrent + 1280LL) & 8) != 0 )
    {
      MagContextThreadCallout(gMagnContext, gptiCurrent, 0LL, 1);
    }
    if ( *(_QWORD *)(gptiCurrent + 464LL) != a2 )
    {
      if ( tagQ::AreMultipleThreadsAttached(*(tagQ **)(gptiCurrent + 440LL)) )
      {
        v11 = (tagQ *)AllocQueue(0LL, 0LL);
        if ( !v11 )
        {
          UserSetLastError(8);
          return 3221225495LL;
        }
        tagQ::zzzAttachToQueue(v11, gptiCurrent, 0LL, 0);
      }
      else if ( v6 == gpqForeground )
      {
        if ( !gbIgnoreStressedOutStuff && *(_QWORD *)(v6 + 136) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5207);
        }
        xxxSetForegroundWindow2(0LL, gptiCurrent, 0);
      }
      else if ( !v7 )
      {
        v8 = (gdwGTERMFlags & 1) - 1;
        *(_DWORD *)(gptiCurrent + 768LL) = v8;
        *(_DWORD *)(v6 + 392) = v8;
      }
    }
    return zzzSetDesktop(gptiCurrent, a2, a1);
  }
  return result;
}
