/*
 * XREFs of TryDetachShellFrame
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     xxxMNLoop
 *     xxxRealInternalGetMessage
 * Callees:
 *     _PostMessage
 *     AssociateShellFrameAppThreads
 *     FindShellFrameThreadFromAssociation
 *     IsDebuggerAttached
 *     LockW32Thread
 *     PopAndFreeW32ThreadLock
 *     zzzAttachThreadInput
 */

__int64 __fastcall TryDetachShellFrame(__int64 *a1, __int64 a2, int a3, int a4)
{
  signed int v8; // ebx
  __int64 result; // rax
  bool v10; // zf
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rbp
  __int64 v16; // rcx
  struct tagWND *v17; // rcx
  __int128 v18; // [rsp+20h] [rbp-38h] BYREF
  __int64 v19; // [rsp+30h] [rbp-28h]
  __int128 v20; // [rsp+38h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-10h]

  v8 = gdwMDAQThreshold;
  result = 0LL;
  v10 = (*(_DWORD *)(a2 + 1280) & 0x100000) == 0;
  v20 = 0LL;
  v21 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( v10 )
  {
    result = FindShellFrameThreadFromAssociation((struct tagTHREADINFO *)a2);
    if ( !result )
    {
      result = IsDebuggerAttached(a1[54]);
      if ( !(_DWORD)result )
      {
        result = IsDebuggerAttached(*(_QWORD *)(a2 + 432));
        if ( !(_DWORD)result )
        {
          if ( !a3 )
          {
            v8 = gdwMDAQThreshold / 0xAu;
          }
          if ( a4
            || (result = a1[55],
                (int)(((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24)
                    - *(_DWORD *)(result + 428)) >= v8) )
          {
            result = AssociateShellFrameAppThreads((__int64)a1, a2);
            if ( (_DWORD)result )
            {
              ThreadLock(*(_QWORD *)(a1[55] + 120), (__int64)&v20);
              LockW32Thread(a2, &v18);
              v11 = zzzAttachThreadInput((__int64)a1, a2, 0x4000);
              v15 = ThreadUnlock1(v13, v12, v14);
              if ( v11 >= 0 )
              {
                *(_DWORD *)(a2 + 1280) |= 0x80000u;
                tagQ::LockFocusWnd(a1[55], *(_QWORD *)(a1[55] + 128), 0LL);
                if ( v15 )
                {
                  v16 = *(_QWORD *)(a2 + 440);
                  if ( *(_QWORD *)(*(_QWORD *)(v15 + 16) + 440LL) == v16 )
                  {
                    tagQ::LockFocusWnd(v16, v15, 0LL);
                  }
                }
                v17 = (struct tagWND *)a1[180];
                if ( v17 )
                {
                  PostMessage(v17, 0x348u, 1uLL, 0LL);
                }
              }
              return PopAndFreeW32ThreadLock((__int64)&v18);
            }
          }
        }
      }
    }
  }
  return result;
}
