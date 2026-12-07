/*
 * XREFs of xxxSwitchToThisWindow
 * Callers:
 *     NtUserSwitchToThisWindow
 * Callees:
 *     ?IsThreadHungTimeCheck@@YA_NPEBUtagTHREADINFO@@K@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?xxxSetForegroundWindowWithOptions@@YA_NPEAUtagWND@@W4ForegroundChangeAllowPolicy@@W4SetForegroundBehaviors@@W4SetForegroundffects@@@Z
 *     _GetNextQueueWindow
 *     xxxSetWindowPos
 */

__int64 __fastcall xxxSwitchToThisWindow(struct tagTHREADINFO **a1, int a2)
{
  struct tagWND *v4; // rdi
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  unsigned int v10; // [rsp+20h] [rbp-48h]
  int v11; // [rsp+28h] [rbp-40h]
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-18h]

  if ( gpqForeground )
  {
    if ( !a2 )
    {
      v12 = 0LL;
      v13 = 0LL;
      v4 = *(struct tagWND **)(gpqForeground + 128LL);
      if ( v4 )
      {
        if ( GetNextQueueWindow((__int64)v4, 0, 1) )
        {
          v5 = *((_QWORD *)v4 + 5);
          if ( (*(_BYTE *)(v5 + 24) & 8) == 0 && (*(_BYTE *)(v5 + 20) & 0x20) == 0 )
          {
            ThreadLock((__int64)v4, (__int64)&v12);
            xxxSetWindowPos(v4, (__int64 *)(unsigned int)(a2 + 1), 0, 0, a2 & v10, a2 & v11, 16403);
            ThreadUnlock1(v7, v6, v8);
          }
        }
      }
    }
  }
  xxxSetForegroundWindowWithOptions((const struct tagWND *)a1, 2u, 0, 1);
  if ( a2 && (*((_BYTE *)a1[5] + 31) & 0x20) != 0 && !IsThreadHungTimeCheck(a1[2], gdwHungAppTimeout) )
  {
    PostEventMessageEx(a1[2], *((struct tagQ **)a1[2] + 55), 7u, (struct tagWND *)a1, 0x112u, 0xF120uLL, 0LL, 0LL);
  }
  return 1LL;
}
