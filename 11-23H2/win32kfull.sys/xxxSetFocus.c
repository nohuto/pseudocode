/*
 * XREFs of ?xxxSetFocus@@YAPEAUtagWND@@PEAU1@@Z
 * Callers:
 *     ?xxxCloseApplication@@YAXPEAUtagTHREADINFO@@@Z
 *     ?xxxEnableWindowWorker@@YAHPEAUtagWND@@H@Z
 *     ?xxxMinMaximizeEx@@YAXPEAUtagWND@@IW4MinMaxOptions@@PEAVCMinMaxParams@@@Z
 *     ?xxxMoveFocusAway@@YAXPEBUtagWND@@@Z
 *     NtUserSetFocus
 *     xxxRealDefWindowProc
 *     xxxSBWndProc
 * Callees:
 *     ?IsComponentThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 *     ?IsHostThreadOf@CoreWindowProp@@SAHPEBUtagTHREADINFO@@PEBUtagWND@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxForceForegroundWindowNoRestoreFocus@@YA_NPEAUtagWND@@W4SetForegroundBehaviors@@@Z
 *     _anonymous_namespace_::FAllowForegroundActivate
 *     _anonymous_namespace_::xxxLocalActivateWindow
 *     _anonymous_namespace_::xxxSendFocusMessages
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

struct tagWND *__fastcall xxxSetFocus(struct tagWND *a1, WPP_TRACE_CONTROL_BLOCK *a2, __int64 a3)
{
  unsigned int *v3; // rbx
  __int64 v5; // rdi
  __int64 v6; // r15
  unsigned int *v7; // r8
  unsigned int **v8; // rcx
  unsigned int **v9; // rcx
  int v11; // ecx
  struct tagWND *v12; // rsi
  char v13; // cl
  WPP_TRACE_CONTROL_BLOCK ***v14; // r12
  _DWORD *v15; // r13
  struct tagWND *v16; // r14
  WPP_TRACE_CONTROL_BLOCK *v17; // rcx
  __int64 v18; // rdx
  unsigned int *v19; // r8
  int v20; // ecx
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  char v24; // dl
  char v25; // dl
  __int64 v26; // rcx
  __int64 v27; // rdi
  unsigned int *v28; // rdi
  __int128 v29; // [rsp+50h] [rbp-48h] BYREF
  __int64 v30; // [rsp+60h] [rbp-38h]

  LODWORD(v3) = 0;
  v29 = 0LL;
  v5 = gptiCurrent;
  v30 = 0LL;
  v6 = gptiCurrent + 440LL;
  if ( a1 )
  {
    if ( *(_QWORD *)(*((_QWORD *)a1 + 2) + 440LL) == *(_QWORD *)v6
      || (unsigned int)CoreWindowProp::IsHostThreadOf(gptiCurrent, a1)
      || (unsigned int)CoreWindowProp::IsComponentThreadOf(gptiCurrent, a1) )
    {
      v12 = a1;
      do
      {
        v13 = *(_BYTE *)(*((_QWORD *)v12 + 5) + 31LL);
        if ( (v13 & 0x20) != 0 || (v13 & 8) != 0 )
        {
          v11 = 87;
          goto LABEL_71;
        }
        if ( (v13 & 0xC0) != 0x40 )
        {
          break;
        }
        v12 = (struct tagWND *)*((_QWORD *)v12 + 13);
      }
      while ( v12 );
      *(_QWORD *)&v29 = *(_QWORD *)(gptiCurrent + 424LL);
      *(_QWORD *)(gptiCurrent + 424LL) = &v29;
      *((_QWORD *)&v29 + 1) = v12;
      if ( v12 )
      {
        HMLockObject((__int64)v12);
      }
      v14 = (WPP_TRACE_CONTROL_BLOCK ***)(gptiCurrent + 472LL);
      v15 = (_DWORD *)(gptiCurrent + 688LL);
      v16 = *(struct tagWND **)(*(_QWORD *)v6 + 120LL);
      if ( a1 != v16 )
      {
        v17 = **v14;
        v18 = (unsigned int)(*v15 | LODWORD(v17->Next));
        if ( ((*(_BYTE *)v15 | LOBYTE(v17->Next)) & 0x40) != 0 )
        {
          v19 = 0LL;
          if ( v16 )
          {
            v19 = *(unsigned int **)v16;
          }
          if ( (unsigned int)xxxCallHook(9LL, *(_QWORD *)a1, v19, 5) )
          {
            v20 = 5;
LABEL_27:
            UserSetLastError(v20);
            ThreadUnlock1(v22, v21, v23);
            return 0LL;
          }
        }
        if ( v12 != *(struct tagWND **)(*(_QWORD *)v6 + 128LL) )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v24 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v24 = 0;
          }
          if ( v24 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_(
              WPP_GLOBAL_Control->Logger,
              v24,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              (__int64)&WPP_RECORDER_INITIALIZED,
              4u,
              2u,
              0x5Cu,
              (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
          }
          if ( *(_QWORD *)v6 == gpqForeground )
          {
            v17 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
              || (LOBYTE(v18) = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              LOBYTE(v18) = 0;
            }
            LOBYTE(a3) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
            if ( (_BYTE)v18 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v18,
                a3,
                (__int64)&WPP_RECORDER_INITIALIZED,
                4u,
                2u,
                0x5Du,
                (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids);
            }
            goto LABEL_55;
          }
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
            || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
          {
            v25 = 0;
          }
          if ( v25 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v25,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              94,
              4u,
              2u,
              0x5Eu,
              (LPGUID)&WPP_998a63ff47c63414c5882e9b8cb70cf1_Traceguids,
              *(_QWORD *)v12);
          }
          if ( anonymous_namespace_::FAllowForegroundActivate((__int64)v12) )
          {
            if ( (*(_BYTE *)(*((_QWORD *)v12 + 5) + 31LL) & 0x10) == 0 )
            {
              *(_DWORD *)(*(_QWORD *)(gptiCurrent + 432LL) + 12LL) |= 0x100u;
            }
            if ( !xxxForceForegroundWindowNoRestoreFocus((__int64)v12, 8LL, a3) )
            {
LABEL_57:
              v20 = 87;
              goto LABEL_27;
            }
          }
LABEL_55:
          if ( v12 != *(struct tagWND **)(*(_QWORD *)v6 + 128LL)
            && !(unsigned __int8)anonymous_namespace_::xxxLocalActivateWindow(v12) )
          {
            goto LABEL_57;
          }
        }
        v16 = *(struct tagWND **)(*(_QWORD *)v6 + 120LL);
        ThreadUnlock1(v17, v18, a3);
        *(_QWORD *)&v29 = *(_QWORD *)(gptiCurrent + 424LL);
        *(_QWORD *)(gptiCurrent + 424LL) = &v29;
        *((_QWORD *)&v29 + 1) = v16;
        if ( v16 )
        {
          HMLockObject((__int64)v16);
        }
        anonymous_namespace_::xxxSendFocusMessages(gptiCurrent, a1);
      }
      v26 = *(_QWORD *)(*(_QWORD *)v6 + 120LL);
      if ( v26 )
      {
        v5 = *(_QWORD *)(v26 + 16);
      }
      v27 = *(_QWORD *)(v5 + 448);
      if ( v27 )
      {
        v28 = *(unsigned int **)(v27 + 40);
        if ( *(unsigned int **)(SGDGetUserSessionState(v26, a2, a3) + 13936) != v28 )
        {
          a2 = **v14;
          if ( ((*v15 | LODWORD(a2->Next)) & 0x800) != 0 )
          {
            *(_QWORD *)(SGDGetUserSessionState(v26, a2, a3) + 13936) = v28;
            xxxCallHook(8LL, 0LL, v28, 10);
          }
        }
      }
      if ( v16 )
      {
        v3 = *(unsigned int **)v16;
      }
      ThreadUnlock1(v26, a2, a3);
      return (struct tagWND *)HMValidateHandleNoSecure((int)v3, 1);
    }
    v11 = 5;
LABEL_71:
    UserSetLastError(v11);
  }
  else
  {
    if ( ((*(_BYTE *)(gptiCurrent + 688LL) | *(_BYTE *)(**(_QWORD **)(gptiCurrent + 472LL) + 16LL)) & 0x40) == 0 )
    {
      goto LABEL_6;
    }
    v7 = 0LL;
    v8 = *(unsigned int ***)(*(_QWORD *)v6 + 120LL);
    if ( v8 )
    {
      v7 = *v8;
    }
    if ( !(unsigned int)xxxCallHook(9LL, 0LL, v7, 5) )
    {
LABEL_6:
      v9 = *(unsigned int ***)(*(_QWORD *)v6 + 120LL);
      if ( v9 )
      {
        v3 = *v9;
      }
      anonymous_namespace_::xxxSendFocusMessages(gptiCurrent, 0LL);
      return (struct tagWND *)HMValidateHandleNoSecure((int)v3, 1);
    }
  }
  return 0LL;
}
