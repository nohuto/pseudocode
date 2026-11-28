/*
 * XREFs of WaitForDebugEventWorker @ 0x180172400
 * Callers:
 *     WaitForDebugEvent @ 0x1800F7590 (WaitForDebugEvent.c)
 *     WaitForDebugEventEx @ 0x1801723F0 (WaitForDebugEventEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 *     BaseFormatTimeOut @ 0x18006FC14 (BaseFormatTimeOut.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     MarkThreadHandle @ 0x180172224 (MarkThreadHandle.c)
 *     SaveProcessHandle @ 0x1801722E0 (SaveProcessHandle.c)
 *     SaveThreadHandle @ 0x18017235C (SaveThreadHandle.c)
 */

__int64 __fastcall WaitForDebugEventWorker(PVOID DebugEvent, unsigned int a2, char a3)
{
  LARGE_INTEGER *v5; // rsi
  NTSTATUS v6; // eax
  _BYTE *i; // rcx
  __int64 v9; // r8
  __int64 v10; // [rsp+20h] [rbp-E8h] BYREF
  _DBGUI_WAIT_STATE_CHANGE DbgUiWaitStateCange; // [rsp+30h] [rbp-D8h] BYREF

  v5 = (LARGE_INTEGER *)BaseFormatTimeOut(&v10, a2);
  do
  {
    do
      v6 = DbgUiWaitStateChange(&DbgUiWaitStateCange, v5);
    while ( v6 == 257 );
  }
  while ( v6 == 192 );
  if ( v6 < 0 )
    goto LABEL_5;
  if ( v6 == 258 )
  {
    RtlSetLastWin32Error(0x79u);
    return 0LL;
  }
  v6 = a3
     ? DbgUiConvertStateChangeStructureEx(&DbgUiWaitStateCange, (LPDEBUG_EVENT)DebugEvent)
     : DbgUiConvertStateChangeStructure(&DbgUiWaitStateCange, DebugEvent);
  if ( v6 < 0 )
  {
LABEL_5:
    BaseSetLastNTError(v6);
    return 0LL;
  }
  if ( *(_DWORD *)DebugEvent != 1 )
  {
    if ( *(_DWORD *)DebugEvent == 2 )
    {
      v9 = *((_QWORD *)DebugEvent + 2);
    }
    else
    {
      if ( *(_DWORD *)DebugEvent != 3 )
      {
        if ( *(_DWORD *)DebugEvent == 4 )
        {
          MarkThreadHandle(*((_DWORD *)DebugEvent + 2));
        }
        else if ( *(_DWORD *)DebugEvent == 5 )
        {
          MarkThreadHandle(*((_DWORD *)DebugEvent + 2));
          for ( i = NtCurrentTeb()->DbgSsReserved[0]; i; i = *(_BYTE **)i )
          {
            if ( *((_DWORD *)i + 6) == *((_DWORD *)DebugEvent + 1) && !*((_DWORD *)i + 7) )
            {
              i[32] = 1;
              return 1LL;
            }
          }
        }
        else if ( *(_DWORD *)DebugEvent != 6
               && *(_DWORD *)DebugEvent != 7
               && (unsigned int)(*(_DWORD *)DebugEvent - 8) >= 2 )
        {
          return 0LL;
        }
        return 1LL;
      }
      SaveProcessHandle(*((_DWORD *)DebugEvent + 1), *((_QWORD *)DebugEvent + 3));
      v9 = *((_QWORD *)DebugEvent + 4);
    }
    SaveThreadHandle(*((_DWORD *)DebugEvent + 1), *((_DWORD *)DebugEvent + 2), v9);
  }
  return 1LL;
}
