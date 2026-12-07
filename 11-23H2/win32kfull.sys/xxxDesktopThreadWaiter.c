/*
 * XREFs of xxxDesktopThreadWaiter
 * Callers:
 *     ?xxxRealSleepThread@@YAHIKHHPEAW4SLEEP_STATUS@@@Z
 *     xxxDesktopThread
 * Callees:
 *     ??0LeaveEnterCrit@@QEAA@XZ
 *     ??1LeaveEnterCrit@@QEAA@XZ
 *     ?CheckProcessForeground@@YAJPEAUtagTHREADINFO@@@Z
 *     ?ClearQueueServerEvent@@YAXG@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxUpdateInputHangInfo@@YAXPEAUtagWND@@W4INPUTHANGTIME@@@Z
 *     SleepInputIdle
 *     UserSetLastError
 *     xxxRemoveQueueCompletion
 *     zzzWakeInputIdle
 */

__int64 __fastcall xxxDesktopThreadWaiter(char a1, unsigned __int8 a2)
{
  __int64 v4; // r15
  int v5; // r14d
  char v6; // r12
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // eax
  bool v11; // al
  __int64 result; // rax
  __int64 v13; // rax
  char v14; // [rsp+70h] [rbp+8h] BYREF
  int v15; // [rsp+80h] [rbp+18h] BYREF
  int v16; // [rsp+84h] [rbp+1Ch]

  v4 = qword_1C03641D8;
  if ( gptiCurrent == gTermIO[2] )
  {
    v4 = qword_1C03641D0;
  }
  v5 = *(_DWORD *)(v4 + 60);
  v6 = 0;
  if ( a1 )
  {
    ClearQueueServerEvent(0x3CFFu);
  }
  if ( a1 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(gptiCurrent + 456LL) + 4LL) & 0x1CFF) != 0 )
    {
      goto LABEL_20;
    }
    if ( (*(_DWORD *)(gptiCurrent + 496LL) & 0x400) == 0
      || (result = CheckProcessForeground(gptiCurrent), (int)result >= 0) )
    {
      *(_QWORD *)(*(_QWORD *)(gptiCurrent + 488LL) + 8LL) = 0LL;
      if ( gptiCurrent == gptiForeground
        && ((*(_DWORD *)(gptiCurrent + 688LL) | *(_DWORD *)(**(_QWORD **)(gptiCurrent + 472LL) + 16LL)) & 0x1000) != 0 )
      {
        xxxCallHook(0LL, 0LL, 0LL, 11);
      }
      xxxUpdateInputHangInfo(0LL, 0);
      zzzWakeInputIdle(gptiCurrent);
      goto LABEL_10;
    }
    return result;
  }
  do
  {
    while ( 1 )
    {
LABEL_10:
      LeaveEnterCrit::LeaveEnterCrit((LeaveEnterCrit *)&v14);
      if ( a1 || gDWMCapable )
      {
        v10 = LegacyInputDispatcher::WaitAndDispatch(v4);
      }
      else
      {
        v15 = 0;
        v16 = 768;
        v13 = SGDGetUserSessionState(v8, v7, v9);
        v5 = CBaseInput::PopulateDispatcherObjectWithCustomInputEvents(*(_QWORD *)(v13 + 3280), (__int64)&v15, v4);
        if ( v5 < 0 )
        {
          goto LABEL_13;
        }
        v10 = LegacyInputDispatcher::WaitForMessagesOrCustomInputEventsAndDispatch(v4);
      }
      v5 = v10;
LABEL_13:
      LeaveEnterCrit::~LeaveEnterCrit((LeaveEnterCrit *)&v14);
      if ( v5 != *(_DWORD *)(v4 + 60) )
      {
        break;
      }
      v11 = (unsigned int)xxxRemoveQueueCompletion() != 0;
      if ( a1 )
      {
        goto LABEL_15;
      }
      if ( !v11 || (a2 & *(_BYTE *)(*(_QWORD *)(gptiCurrent + 456LL) + 8LL) & 8) != 0 )
      {
        break;
      }
      v6 = 1;
    }
    v6 = 0;
LABEL_15:
    ;
  }
  while ( v6 );
  if ( a1 )
  {
    xxxUpdateInputHangInfo(0LL, 1);
  }
  if ( v5 == *(_DWORD *)(v4 + 60) )
  {
    SleepInputIdle(gptiCurrent);
    v5 = a1 != 0 ? v5 : 0;
  }
LABEL_20:
  if ( a1 )
  {
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)(gptiCurrent + 456LL) + 16LL), 0);
  }
  return (unsigned int)v5;
}
