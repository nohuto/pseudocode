/*
 * XREFs of ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 * Callers:
 *     xxxRealInternalGetMessage
 * Callees:
 *     _PostMessage
 *     DelQEntry
 *     DisassociateShellFrameAppThreads
 *     FindShellFrameThreadFromAssociation
 *     LockW32Thread
 *     PopAndFreeW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_qq
 *     WPP_RECORDER_AND_TRACE_SF_qqq
 *     zzzAttachThreadInput
 *     zzzInputFocusReceivedWindowEvent
 */

void __fastcall TryAttachShellFrame(struct tagTHREADINFO *a1)
{
  __int64 v1; // rdi
  struct tagTHREADINFO *v2; // rbx
  __int64 ShellFrameThreadFromAssociation; // rax
  __int64 v4; // r14
  char v5; // si
  __int64 v6; // rcx
  int v7; // ebp
  __int64 *v8; // r15
  __int64 v9; // rax
  __int64 v10; // rax
  char v11; // dl
  char v12; // r8
  __int128 *v13; // rdi
  __int64 v14; // rcx
  ULONG64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rax
  struct tagWND *v18; // rcx
  __int128 v19; // [rsp+60h] [rbp-68h] BYREF
  __int64 v20; // [rsp+70h] [rbp-58h]
  __int128 v21; // [rsp+78h] [rbp-50h] BYREF
  __int64 v22; // [rsp+88h] [rbp-40h]
  __int64 v24; // [rsp+E0h] [rbp+18h]

  v1 = *((_QWORD *)a1 + 55);
  v2 = a1;
  if ( *(_DWORD *)(v1 + 40) < 0x14u )
  {
    ShellFrameThreadFromAssociation = FindShellFrameThreadFromAssociation(a1);
    v24 = ShellFrameThreadFromAssociation;
    v4 = ShellFrameThreadFromAssociation;
    if ( ShellFrameThreadFromAssociation )
    {
      v5 = 1;
      if ( (*(_DWORD *)(ShellFrameThreadFromAssociation + 496) & 1) == 0 )
      {
        v6 = *(_QWORD *)(ShellFrameThreadFromAssociation + 680);
        if ( !v6 || (*(_DWORD *)(v6 + 200) & 0x80000) == 0 )
        {
          v7 = *((_DWORD *)v2 + 320);
          v22 = 0LL;
          v20 = 0LL;
          *((_DWORD *)v2 + 320) = v7 & 0xFFE7FFFF | 0x100000;
          v21 = 0LL;
          v19 = 0LL;
          DisassociateShellFrameAppThreads(v2);
          v8 = (__int64 *)(v1 + 24);
          v9 = *(_QWORD *)(v1 + 24);
          if ( v9 )
          {
            do
            {
              if ( !(unsigned int)IsMiPMouseMessage(*(unsigned int *)(v9 + 24)) )
              {
                break;
              }
              v10 = *v8;
              if ( *v8 == *(_QWORD *)(v1 + 80) )
              {
                *(_QWORD *)(v1 + 80) = 0LL;
              }
              if ( v10 == *(_QWORD *)(v1 + 88) )
              {
                if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                  || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
                  || (v11 = 1, WPP_GLOBAL_Control->Level < 5u) )
                {
                  v11 = 0;
                }
                if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
                  || (v12 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
                {
                  v12 = 0;
                }
                if ( v11 || v12 )
                {
                  WPP_RECORDER_AND_TRACE_SF_qq(
                    WPP_GLOBAL_Control->Logger,
                    v11,
                    v12,
                    gFullLog,
                    5u,
                    0x12u,
                    0x12u,
                    (GUID *)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
                    v1,
                    *(_QWORD *)(v1 + 88));
                }
                *(_QWORD *)(v1 + 88) = 0LL;
              }
              DelQEntry(v1 + 24, *v8, 1);
              v9 = *v8;
            }
            while ( *v8 );
            v2 = a1;
            v4 = v24;
          }
          if ( *(struct tagTHREADINFO **)(v1 + 72) == v2 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
              || WPP_GLOBAL_Control->Level < 4u )
            {
              v5 = 0;
            }
            if ( v5 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_qqq(
                WPP_GLOBAL_Control->Logger,
                v5,
                *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                gFullLog,
                4u,
                0x12u,
                0x13u,
                (GUID *)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
                v1,
                v2,
                *(_QWORD *)(v1 + 72));
            }
            *(_QWORD *)(v1 + 72) = 0LL;
          }
          ThreadLock(*(_QWORD *)(v1 + 120), (__int64)&v21);
          LockW32Thread(v4, &v19);
          v13 = (__int128 *)(int)zzzAttachThreadInput((__int64)v2, v4, 32769);
          v14 = *((_QWORD *)v2 + 55);
          v15 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
          *(_DWORD *)(v14 + 428) = v15;
          v17 = ThreadUnlock1(v14, v15, v16);
          tagQ::LockFocusWnd(*((_QWORD *)v2 + 55), v17, 0LL);
          v18 = *(struct tagWND **)(v4 + 1440);
          if ( v18 )
          {
            PostMessage(v18, 0x348u, 2uLL, v13);
          }
          if ( gpqForeground == *((_QWORD *)v2 + 55) )
          {
            if ( *(_QWORD *)(gpqForeground + 120LL) )
            {
              zzzInputFocusReceivedWindowEvent(2);
            }
          }
          PopAndFreeW32ThreadLock((__int64)&v19);
          *((_DWORD *)v2 + 320) ^= (*((_DWORD *)v2 + 320) ^ v7) & 0x100000;
        }
      }
    }
  }
}
