/*
 * XREFs of PostInputMessage
 * Callers:
 *     ?DelegateMoveSizeToShell@@YAXPEAUtagWND@@I@Z
 *     ?FinalizeKoreanImeCompStrOnMouseClick@@YAXPEAUtagWND@@@Z
 *     ?PostHidInput@@YAHPEAUDEVICEINFO@@PEAXKPEAUtagQ@@PEAUtagWND@@_K@Z
 *     ?PostHidNotification@@YAHPEAUtagPROCESS_HID_REQUEST@@PEAUDEVICEINFO@@I_K@Z
 *     ?PostRawKeyboardInputToForeground@@YAHPEAU_RAW_INPUT_FOREGROUND_TARGET@@KPEAXPEAU_KEYBOARD_INPUT_DATA@@IG@Z
 *     ?PostRawKeyboardInputToSinks@@YAXKPEAXPEAU_KEYBOARD_INPUT_DATA@@IGH@Z
 *     ?PostRawMouseInputToBackgroundListener@@YAXPEAUtagPROCESS_HID_TABLE@@PEAXPEBUtagRAWMOUSE@@_KK@Z
 *     ?xxxHideGhostWindow@@YAXPEAUtagWND@@0@Z
 *     EditionHandleAltTab
 *     EditionHandleAndPostKeyEvent
 *     EditionPostInputMessage
 *     EditionPostMouseMoveToQ
 *     EditionPostMouseWheelToForeground
 *     EditionPostRawMouseInputMessage
 *     PostPointerEventMessage
 * Callees:
 *     ?AllocQEntryEx@@YAPEAUtagQMSG@@PEAUtagMLIST@@PEAU1@W4_AllocQEntryPosition@@@Z
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?CleanInputMessage@@YAXIPEAUtagQMSG@@@Z
 *     ?CoalesceMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@_K@Z
 *     ?OnInput@InputTransform@@YAHPEAUtagWND@@_K@Z
 *     ?PostInputMessage@Delivery@InputTraceLogging@@SAXPEBUtagQMSG@@PEBUtagQ@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     ?StoreQMessage@@YAXPEAUtagQMSG@@PEAUtagWND@@I_K_JK2K2KPEAUtagINPUT_MESSAGE_SOURCE@@KPEAXPEAUtagUIPI_INFO@@@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     IsAdaptiveQueueDetachExempted
 *     IsPointerInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 */

__int64 __fastcall PostInputMessage(
        struct tagQ *a1,
        struct tagWND *a2,
        unsigned int a3,
        unsigned __int64 a4,
        __int64 a5,
        unsigned int a6,
        unsigned __int64 a7,
        unsigned __int64 a8,
        char a9,
        struct tagINPUT_MESSAGE_SOURCE *a10,
        void *a11,
        struct tagUIPI_INFO *a12,
        int a13,
        char a14,
        __int64 a15)
{
  char v15; // r15
  struct tagINPUT_MESSAGE_SOURCE *v17; // rdi
  BOOL v20; // r13d
  __int64 v21; // rbx
  unsigned __int64 v22; // r12
  const struct tagQMSG *CoalesceableMouseMessage; // rax
  __int64 v24; // rbx
  unsigned int v25; // eax
  int v26; // ecx
  int v27; // ecx
  int v28; // r15d
  char v29; // dl
  unsigned int v30; // ecx
  __int64 result; // rax
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // r8
  __int64 v37; // rax
  _QWORD *v38; // rdi
  __int64 v39; // rax
  _KEVENT *v40; // rcx
  __int64 v41; // rax
  int v42; // [rsp+20h] [rbp-88h]
  unsigned int v43; // [rsp+28h] [rbp-80h]
  struct tagTHREADINFO *v44; // [rsp+B0h] [rbp+8h]
  unsigned __int64 v45; // [rsp+C8h] [rbp+20h] BYREF

  v45 = a4;
  v15 = a13;
  v17 = a10;
  v44 = (struct tagTHREADINFO *)(a15 & -(__int64)(a13 != 0));
  v20 = a10 && a10->originId == IMO_INJECTED;
  v21 = *((_QWORD *)a1 + 4);
  if ( (*((_DWORD *)a1 + 99) & 1) != 0 )
  {
    PostUpdateKeyStateEvent((__int64)a1);
  }
  v22 = a7;
  if ( (a9 & 1) == 0 && v21 && (*(_DWORD *)(v21 + 100) & 2) == 0 && (a3 == 512 || a3 == 522 || a3 == 526) )
  {
    CoalesceableMouseMessage = (const struct tagQMSG *)GetCoalesceableMouseMessage(a3, (__int64)&v45, v21, (__int64)v17);
    v24 = (__int64)CoalesceableMouseMessage;
    if ( CoalesceableMouseMessage )
    {
      InputTraceLogging::Delivery::CoalesceMessage(CoalesceableMouseMessage);
      CleanInputMessage(a3, (struct tagQMSG *)v24);
      goto LABEL_15;
    }
  }
  result = (__int64)AllocQEntryEx((__int64)a1 + 24, 0LL, 1);
  v24 = result;
  if ( result )
  {
LABEL_15:
    v25 = *(_DWORD *)(v24 + 100) & 0xF7FFFFDF;
    v26 = a14 & 1;
    *(_QWORD *)(v24 + 136) = v22;
    v27 = v15 & 1 | (v26 << 22);
    v28 = 0;
    *(_DWORD *)(v24 + 100) = v25 | (32 * v27);
    if ( v22 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
        || (v29 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v29 = 0;
      }
      if ( v29 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qiqdd(
          WPP_GLOBAL_Control->Logger,
          v29,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          (_DWORD)a1 + 24,
          v42,
          v43,
          0x19u,
          (LPGUID)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
          v24,
          v22,
          (_BYTE)a1 + 24,
          *((_DWORD *)a1 + 11));
      }
    }
    if ( a2 )
    {
      v30 = *(_DWORD *)(*((_QWORD *)a2 + 5) + 288LL);
    }
    else
    {
      v32 = *((_QWORD *)a1 + 16);
      if ( v32 )
      {
        v33 = *(_QWORD *)(v32 + 16);
      }
      else
      {
        v33 = *((_QWORD *)a1 + 13);
      }
      v30 = *(_DWORD *)(*(_QWORD *)(v33 + 432) + 280LL);
    }
    StoreQMessage(
      (struct tagQMSG *)v24,
      (struct _EX_PUSH_LOCK **)a2,
      a3,
      v45,
      a5,
      a6,
      v22,
      0,
      a8,
      a9,
      v17,
      v30,
      a11,
      a12);
    InputTraceLogging::Delivery::PostInputMessage((const struct tagQMSG *)v24, a1);
    if ( IsPointerInputMessage(a3) && a3 != 595 )
    {
      v37 = SGDGetUserSessionState(v35, v34, v36);
      CTouchProcessor::MarkPointerMessageGenerated(
        *(_QWORD *)(v37 + 3432),
        a3,
        *(_QWORD *)(v24 + 40),
        (unsigned int)-__CFSHR__(*(_DWORD *)(v24 + 100), 6),
        v24);
    }
    if ( (unsigned int)IsMiPMouseMessage(a3) )
    {
      if ( v17 )
      {
        if ( (unsigned int)IsGenuineMouseInput((__int64)v17) )
        {
          *(_DWORD *)(v24 + 100) |= 0x400u;
          if ( a2 )
          {
            *(_DWORD *)(v24 + 100) ^= (*(_DWORD *)(v24 + 100) ^ ((unsigned int)InputTransform::OnInput(
                                                                                 (struct _EX_PUSH_LOCK **)a2,
                                                                                 *(struct tagWND **)(v24 + 128)) << 12)) & 0x1000;
          }
        }
      }
    }
    if ( v20
      || a3 == 255
      || !tagQ::AreMultipleThreadsAttached(a1)
      || *(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 48LL)
      || *(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 56LL) )
    {
      goto LABEL_67;
    }
    if ( a2 && (v38 = (_QWORD *)*((_QWORD *)a2 + 2), a2 == (struct tagWND *)v38[180]) )
    {
      v28 = 1;
    }
    else
    {
      v39 = *((_QWORD *)a1 + 16);
      if ( !v39 )
      {
        goto LABEL_67;
      }
      v38 = *(_QWORD **)(v39 + 16);
      if ( v39 != v38[180] )
      {
        goto LABEL_67;
      }
    }
    if ( !v38 || (unsigned int)IsAdaptiveQueueDetachExempted((__int64)v38) )
    {
LABEL_67:
      WakeSomeone((__int64)a1, (__int64)v44, a3, (struct tagQMSG *)v24);
      return 1LL;
    }
    if ( a3 != 260 && a3 != 513 && a3 != 516 && a3 != 519 && a3 != 522 && a3 != 523 && a3 != 526 )
    {
      if ( a3 == 581 )
      {
        if ( v28 )
        {
          v40 = *(_KEVENT **)(*((_QWORD *)a2 + 2) + 1432LL);
LABEL_66:
          KeSetEvent(v40, 1, 0);
          goto LABEL_67;
        }
        v41 = v38[85];
        if ( !v41 || (*(_DWORD *)(v41 + 200) & 0x80000) == 0 )
        {
          goto LABEL_67;
        }
      }
      else if ( a3 != 582 )
      {
        goto LABEL_67;
      }
    }
    v40 = (_KEVENT *)v38[179];
    goto LABEL_66;
  }
  return result;
}
