/*
 * XREFs of EtwTraceWaitCursor
 * Callers:
 *     <none>
 * Callees:
 *     ?EtwpGetWaitCursorType@@YAKQEAUtagCURSOR@@@Z
 *     McTemplateK0qqqqq_EtwWriteTransfer
 */

char __fastcall EtwTraceWaitCursor(__int64 a1, struct tagCURSOR *a2)
{
  _UNKNOWN **v2; // rax
  int WaitCursorType; // esi
  struct tagCURSOR *const v4; // r8
  int v5; // ebx
  unsigned int v6; // edi
  _DWORD *v7; // rax
  __int64 v8; // r8
  PETHREAD *v9; // rbx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  v2 = &retaddr;
  if ( (*(_QWORD *)&W32kEtwEnabledKeyword & 0x8000000000040000uLL) != 0 )
  {
    LOBYTE(v2) = byte_1C0279068 - 1;
    if ( (unsigned __int8)(byte_1C0279068 - 1) > 2u && (qword_1C0279050 & 0x8000000000040000uLL) != 0 )
    {
      LOBYTE(v2) = 0;
      if ( (qword_1C0279058 & 0x8000000000040000uLL) == qword_1C0279058 )
      {
        WaitCursorType = EtwpGetWaitCursorType(a2);
        LODWORD(v2) = EtwpGetWaitCursorType(v4);
        v5 = (int)v2;
        if ( WaitCursorType == W32kEtwWaitCursorActiveType[0] )
        {
          if ( WaitCursorType )
          {
            if ( WaitCursorType != (_DWORD)v2 )
            {
              v6 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
                 - W32kEtwWaitCursorStartMs;
              if ( v6 >= 0xC8 && (Microsoft_Windows_Win32kEnableBits & 0x40) != 0 )
              {
                v7 = (_DWORD *)SGDGetUserSessionState(SharedUserData.TickCountQuad);
                LOBYTE(v2) = McTemplateK0qqqqq_EtwWriteTransfer(
                               (unsigned int)*v7,
                               &WaitCursorEvent,
                               v8,
                               W32kEtwWaitCursorThreadId,
                               W32kEtwWaitCursorProcessId,
                               *v7,
                               WaitCursorType,
                               v6);
              }
            }
          }
        }
        W32kEtwWaitCursorActiveType[0] = v5;
        if ( v5 )
        {
          LOBYTE(v2) = SharedUserData.TickCount.LowPart;
          W32kEtwWaitCursorStartMs = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
        }
        if ( gpqCursor
          && ((v2 = (_UNKNOWN **)*((_QWORD *)gpqCursor + 14)) == 0LL
            ? (v9 = (PETHREAD *)*((_QWORD *)gpqCursor + 12))
            : (v9 = (PETHREAD *)v2[2]),
              v9) )
        {
          W32kEtwWaitCursorThreadId = (unsigned int)PsGetThreadId(*v9);
          v2 = (_UNKNOWN **)v9[54];
          W32kEtwWaitCursorProcessId = *((_DWORD *)v2 + 14);
        }
        else
        {
          W32kEtwWaitCursorThreadId = 0;
          W32kEtwWaitCursorProcessId = 0;
        }
      }
    }
  }
  return (char)v2;
}
