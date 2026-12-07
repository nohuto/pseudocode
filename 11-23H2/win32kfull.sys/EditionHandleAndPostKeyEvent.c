/*
 * XREFs of EditionHandleAndPostKeyEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?_PostShellHookMsgWorker@@YAXI_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     AdjustPwndPtiPqForDelegation
 *     HasHidTable
 *     IsProcessedByInputService
 *     PopAndFreeAlwaysW32ThreadLock
 *     PostInputMessage
 *     PtiKbdFromQ
 *     PushW32ThreadLock
 *     WPP_RECORDER_AND_TRACE_SF_
 *     xxxNextWindow
 */

__int64 __fastcall EditionHandleAndPostKeyEvent(
        int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned __int8 a5,
        char a6,
        unsigned __int16 a7,
        unsigned __int16 a8,
        unsigned __int16 a9,
        unsigned __int16 a10,
        struct tagINPUT_MESSAGE_SOURCE *a11,
        unsigned int a12,
        void *a13,
        unsigned __int64 a14,
        unsigned __int16 a15,
        __int64 a16)
{
  char v17; // di
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rbx
  struct tagTHREADINFO **v22; // rbx
  __int64 v23; // rcx
  int v24; // r15d
  __int64 v25; // r14
  __int64 KeyboardDelegationTargetQ; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  int v29; // eax
  int v30; // r12d
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned __int64 v34; // r14
  char v35; // dl
  __int64 v36; // rax
  __int64 v38; // rcx
  __int64 MessageFlags; // [rsp+30h] [rbp-91h]
  __int64 v40; // [rsp+38h] [rbp-89h]
  int v41; // [rsp+88h] [rbp-39h] BYREF
  unsigned int v42; // [rsp+8Ch] [rbp-35h]
  int v43; // [rsp+90h] [rbp-31h] BYREF
  __int64 v44; // [rsp+98h] [rbp-29h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-21h] BYREF
  struct tagTHREADINFO **v46; // [rsp+A8h] [rbp-19h] BYREF
  __int128 v47; // [rsp+B0h] [rbp-11h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-1h]

  v17 = 1;
  if ( *(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 56LL)
    || (v19 = *((_QWORD *)PtiCurrentShared() + 59), *(_QWORD *)(v19 + 48))
    || a4
    || (*(_BYTE *)(SGDGetUserSessionState(v19, v18, v20) + 14004) & 0x10) == 0
    || (a5 != 9 || (a6 & 1) != 0) && (a5 != 27 || (a6 & 2) != 0) )
  {
    v22 = (struct tagTHREADINFO **)gpqForeground;
    if ( !gpqForeground )
    {
      if ( !a4 && (*gpsi & 0x6000) != 0 && (unsigned __int8)(a5 + 83) <= 6u )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v17 = 0;
        }
        if ( v17 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v17,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            (__int64)&WPP_de8dbbd74b6f3353e3dc754537999fe8_Traceguids,
            4u,
            2u,
            0xEu,
            (LPGUID)&WPP_de8dbbd74b6f3353e3dc754537999fe8_Traceguids);
        }
        CInputGlobals::ClearPtiLastWoken(gpInputGlobals);
        _PostShellHookMsgWorker(
          *(_DWORD *)(gpsi + 928LL),
          0xCuLL,
          (unsigned __int64)(unsigned __int16)(a5 - 165) << 16,
          0LL);
      }
      return 0LL;
    }
    v23 = *(_QWORD *)(gpqForeground + 104LL);
    v24 = a5;
    v25 = *(_QWORD *)(gpqForeground + 32LL);
    v42 = a5;
    if ( (unsigned __int8)IsKeyboardDelegationEnabledForThread(v23) )
    {
      KeyboardDelegationTargetQ = GetKeyboardDelegationTargetQ();
      if ( KeyboardDelegationTargetQ )
      {
        v25 = *(_QWORD *)(KeyboardDelegationTargetQ + 32);
        v22 = (struct tagTHREADINFO **)KeyboardDelegationTargetQ;
      }
    }
    v27 = PtiKbdFromQ((__int64)v22);
    if ( (unsigned int)HasHidTable(v27)
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)v22) + 432) + 856LL) + 100LL) & 0x20) != 0 )
    {
      v28 = PtiKbdFromQ((__int64)v22);
      if ( !(unsigned int)HasHidTable(v28)
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)v22) + 432) + 856LL) + 100LL) & 0x400) == 0
        || (unsigned __int8)(a5 + 90) > 0x11u )
      {
        return 1LL;
      }
    }
    else if ( a5 == 0xE7 && (a8 & 0x1000) != 0 )
    {
      v24 = (a7 << 16) | a5;
      v42 = v24;
      v29 = 0;
LABEL_22:
      v41 = v29;
      v30 = ((a9 | (unsigned __int16)v29) << 16) | 1;
      if ( v25
        && *(_DWORD *)(v25 + 24) == a15
        && ((a15 - 256) & 0xFFFB) == 0
        && *(_QWORD *)(v25 + 32) == v24
        && !IsProcessedByInputService(v25)
        && *(_WORD *)(v25 + 42) == HIWORD(v30) )
      {
        if ( (unsigned int)GetKeyboardInputRoutingPolicy() == 1 )
        {
          LOBYTE(v31) = a1 != 0;
          LOBYTE(v40) = 1;
          LODWORD(MessageFlags) = a12;
          CKeyboardProcessor::ForwardInputToISM(
            v31,
            (unsigned __int16)v41,
            a8,
            a10,
            (__int64)a13,
            MessageFlags,
            v40,
            a14,
            a16);
        }
        *(_QWORD *)(v25 + 40) = (HIWORD(v30) << 16) | (unsigned __int16)(*(_WORD *)(v25 + 40) + 1);
        WakeSomeone((__int64)v22, 0LL, a15, (struct tagQMSG *)v25);
        return 0LL;
      }
      if ( (unsigned __int8)(a5 + 90) > 0x11u || a4 || !v22 )
      {
        goto LABEL_54;
      }
      if ( (unsigned __int8)(a5 + 83) <= 2u )
      {
        if ( gpqForeground )
        {
          v32 = *(_QWORD *)(gpqForeground + 120LL);
          if ( v32 || (v32 = *(_QWORD *)(gpqForeground + 128LL)) != 0 )
          {
            v33 = *(_QWORD *)(*(_QWORD *)(v32 + 16) + 440LL);
            if ( v33 )
            {
              v34 = ((unsigned __int64)(unsigned __int16)(a5 - 165) << 16) | (unsigned __int16)GetMouseKeyFlags(v33);
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
                || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v35 = 0;
              }
              if ( v35 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v35,
                  *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                  (__int64)&WPP_de8dbbd74b6f3353e3dc754537999fe8_Traceguids,
                  4u,
                  2u,
                  0xEu,
                  (LPGUID)&WPP_de8dbbd74b6f3353e3dc754537999fe8_Traceguids);
              }
              CInputGlobals::ClearPtiLastWoken(gpInputGlobals);
              _PostShellHookMsgWorker(*(_DWORD *)(gpsi + 928LL), 0xCuLL, v34, 0LL);
            }
          }
        }
      }
      else
      {
        PostEventMessageEx(v22[13], (struct tagQ *)v22, 0xFu, 0LL, 0, 0LL, a5, a11);
      }
      v36 = PtiKbdFromQ((__int64)v22);
      if ( !(unsigned int)HasHidTable(v36)
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(PtiKbdFromQ((__int64)v22) + 432) + 856LL) + 100LL) & 0x20) == 0 )
      {
LABEL_54:
        if ( (unsigned int)GetKeyboardInputRoutingPolicy() == 1 )
        {
          LOBYTE(v38) = a1 != 0;
          LOBYTE(v40) = 1;
          LODWORD(MessageFlags) = a12;
          CKeyboardProcessor::ForwardInputToISM(
            v38,
            (unsigned __int16)v41,
            a8,
            a10,
            (__int64)a13,
            MessageFlags,
            v40,
            a14,
            a16);
        }
        PostPendingMouseMove((__int64)v22);
        v45 = 0LL;
        v44 = 0LL;
        v43 = 0;
        v41 = 0;
        v46 = v22;
        if ( (unsigned int)AdjustPwndPtiPqForDelegation(
                             (__int64 *)&v46,
                             &v45,
                             (struct tagTHREADINFO **)&v44,
                             a15,
                             a11,
                             &v43,
                             &v41) )
        {
          PostInputMessage((struct tagQ *)v22, 0LL, a15, v42, v30, a12, 0LL, a14, 0, a11, a13, 0LL, v43, v41, v44);
        }
        return 0LL;
      }
      return 1LL;
    }
    v29 = a7;
    goto LABEL_22;
  }
  v48 = 0LL;
  v47 = 0LL;
  v21 = gpqForeground;
  if ( !gpqForeground )
  {
    v21 = *(_QWORD *)(gptiRit + 440LL);
  }
  ++*(_DWORD *)(v21 + 400);
  PushW32ThreadLock(v21, &v47, UnlockQueue);
  xxxNextWindow(v21, a5);
  PopAndFreeAlwaysW32ThreadLock((__int64)&v47);
  return 0LL;
}
