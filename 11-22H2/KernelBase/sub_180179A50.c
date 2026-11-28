/*
 * XREFs of sub_180179A50 @ 0x180179A50
 * Callers:
 *     WaitForDebugEvent @ 0x1800FEC60 (WaitForDebugEvent.c)
 *     WaitForDebugEventEx @ 0x180179A40 (WaitForDebugEventEx.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     sub_18006FD24 @ 0x18006FD24 (sub_18006FD24.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180179874 @ 0x180179874 (sub_180179874.c)
 *     sub_180179930 @ 0x180179930 (sub_180179930.c)
 *     sub_1801799AC @ 0x1801799AC (sub_1801799AC.c)
 */

__int64 __fastcall sub_180179A50(PVOID DebugEvent, unsigned int a2, char a3)
{
  LARGE_INTEGER *v5; // rsi
  NTSTATUS v6; // eax
  _BYTE *i; // rcx
  __int64 v9; // r8
  __int64 v10; // [rsp+20h] [rbp-E8h] BYREF
  _DBGUI_WAIT_STATE_CHANGE DbgUiWaitStateCange; // [rsp+30h] [rbp-D8h] BYREF

  v5 = (LARGE_INTEGER *)sub_18006FD24(&v10, a2);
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
    sub_18002BF60(v6);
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
          sub_180179874(*((_DWORD *)DebugEvent + 2));
        }
        else if ( *(_DWORD *)DebugEvent == 5 )
        {
          sub_180179874(*((_DWORD *)DebugEvent + 2));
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
      sub_180179930(*((_DWORD *)DebugEvent + 1), *((_QWORD *)DebugEvent + 3));
      v9 = *((_QWORD *)DebugEvent + 4);
    }
    sub_1801799AC(*((_DWORD *)DebugEvent + 1), *((_DWORD *)DebugEvent + 2), v9);
  }
  return 1LL;
}
