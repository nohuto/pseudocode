/*
 * XREFs of NtUserThreadMessageQueueAttached
 * Callers:
 *     <none>
 * Callees:
 *     UserSetLastError
 */

LOGICAL NtUserThreadMessageQueueAttached(ULONG ThreadId)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  LOGICAL v6; // ebx
  int v7; // eax
  __int64 v9; // rax

  EnterCrit(0LL, 0LL);
  v6 = 0;
  if ( gptiCurrent )
  {
    *(_DWORD *)(gptiCurrent + 1280LL) &= ~0x200u;
    if ( ThreadId )
    {
      v9 = PtiFromThreadId(ThreadId);
      if ( v9 )
      {
        v3 = *(_QWORD *)(v9 + 440);
        LOBYTE(v6) = *(_QWORD *)(gptiCurrent + 440LL) == v3;
      }
      else
      {
        UserSetLastError(87);
      }
    }
    else
    {
      v2 = *(_QWORD *)(gptiCurrent + 440LL);
      v4 = 1LL;
      v7 = 0;
      v3 = *(_QWORD *)(v2 + 480);
      if ( v3 && (v7 = 1, *(_QWORD *)(v3 + 1536))
        || (v3 = *(_QWORD *)(v2 + 488)) != 0 && ((unsigned int)(v7 + 1) > 1 || *(_QWORD *)(v3 + 1544)) )
      {
        v6 = 1;
      }
    }
  }
  UserSessionSwitchLeaveCrit(v3, v2, v4, v5);
  return v6;
}
