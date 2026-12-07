/*
 * XREFs of ?EtwCaptureStateCallback@@YAXXZ
 * Callers:
 *     W32kEtwEnableCallback
 * Callees:
 *     ?EtwpGetLastInputProcessTime@@YAXQEAUtagQ@@KPEAK1PEAIPEA_K@Z
 *     ?EtwpGetThreadInfoFlags@@YAKQEAUtagTHREADINFO@@@Z
 *     HMUnlockObject
 *     McTemplateK0qqqqq_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

void EtwCaptureStateCallback(void)
{
  struct tagTHREADINFO *v0; // rax
  __int64 v1; // rdx
  struct tagTHREADINFO *v2; // rcx
  __int64 v3; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rax
  __int64 *v6; // rbx
  unsigned int v7; // edi
  char v8; // bl
  _DWORD *v9; // rax
  __int64 v10; // r8
  __int64 i; // rdi
  __int64 v12; // rbx
  _QWORD *j; // rsi
  int ThreadId; // r13d
  char ThreadInfoFlags; // al
  int v16; // ecx
  char v17; // r15
  __int64 v18; // r8
  char v19; // [rsp+90h] [rbp+8h]
  unsigned int v20; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v21; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+20h]

  v21 = 0;
  v20 = 0;
  v0 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v0;
  if ( v0 )
  {
    *((_DWORD *)v0 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2, v1, v3);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
        {
          v2 = gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
          {
            while ( 1 )
            {
              v6 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v5 = *v6;
              v6[2] = 0LL;
              if ( !*(_DWORD *)(v5 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v6);
            }
          }
        }
      }
    }
  }
  if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x8000000000040000uLL) != 0
    && (unsigned __int8)(byte_1C0279068 - 1) > 2u
    && (qword_1C0279050 & 0x8000000000040000uLL) != 0
    && (qword_1C0279058 & 0x8000000000040000uLL) == qword_1C0279058 )
  {
    if ( W32kEtwWaitCursorActiveType[0] )
    {
      v7 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - W32kEtwWaitCursorStartMs;
      if ( v7 >= 0xC8 && (Microsoft_Windows_Win32kEnableBits & 0x40) != 0 )
      {
        v8 = W32kEtwWaitCursorActiveType[0];
        v9 = (_DWORD *)SGDGetUserSessionState(v2);
        McTemplateK0qqqqq_EtwWriteTransfer(
          (unsigned int)*v9,
          &WaitCursorEvent,
          v10,
          W32kEtwWaitCursorThreadId,
          W32kEtwWaitCursorProcessId,
          *v9,
          v8,
          v7);
      }
    }
  }
  if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x8000000000080000uLL) != 0
    && (unsigned __int8)(byte_1C0279068 - 1) > 2u
    && (qword_1C0279050 & 0x8000000000080000uLL) != 0
    && (qword_1C0279058 & 0x8000000000080000uLL) == qword_1C0279058 )
  {
    for ( i = grpWinStaList; ; i = *(_QWORD *)(i + 8) )
    {
      v22 = i;
      if ( !i )
      {
        break;
      }
      v12 = *(_QWORD *)(i + 16);
      if ( v12 )
      {
        do
        {
          for ( j = *(_QWORD **)(v12 + 176); j != (_QWORD *)(v12 + 176); j = (_QWORD *)*j )
          {
            ThreadId = (unsigned int)PsGetThreadId((PETHREAD)*(j - 94));
            ThreadInfoFlags = EtwpGetThreadInfoFlags((struct tagTHREADINFO *const)(j - 94));
            v16 = *((_DWORD *)j + 118);
            v19 = ThreadInfoFlags;
            if ( v16 )
            {
              v17 = ((SharedUserData.TickCount.LowPart * SharedUserData.TickCountMultiplier) >> 24) - v16;
            }
            else
            {
              v17 = 0;
            }
            EtwpGetLastInputProcessTime(
              (struct tagQ *const)*(j - 39),
              (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24,
              &v21,
              &v20,
              0LL,
              0LL);
            if ( (Microsoft_Windows_Win32kEnableBits & 0x80u) != 0LL )
            {
              McTemplateK0qqqqq_EtwWriteTransfer(
                (__int64)v2,
                &ThreadInfoRundownEvent,
                v18,
                ThreadId,
                v19,
                v17,
                v21,
                v20);
            }
          }
          v12 = *(_QWORD *)(v12 + 32);
        }
        while ( v12 );
        i = v22;
      }
    }
  }
  UserSessionSwitchLeaveCrit((__int64)v2);
}
