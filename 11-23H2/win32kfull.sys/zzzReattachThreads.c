/*
 * XREFs of zzzReattachThreads
 * Callers:
 *     ?zzzJournalAttach@@YAHPEAUtagTHREADINFO@@H@Z
 *     xxxRealInternalGetMessage
 *     zzzAttachThreadInput
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?GetRecalcHeadPtiListEntry@@YAPEAU_LIST_ENTRY@@XZ
 *     ?GetRecalcPtiFromListEntry@@YAPEAUtagTHREADINFO@@PEAU_LIST_ENTRY@@@Z
 *     ?InAffectedThreadList@@YAPEAUPTI_LIST@@PEBUtagTHREADINFO@@@Z
 *     ?IsAnyThreadAttached@tagQ@@QEBA_NXZ
 *     ?IsSingleThreadAttached@tagQ@@QEBA_NXZ
 *     ?PackAffectedThreadList@@YAXPEBUtagTHREADINFO@@0@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 *     ?ResetForegroundQueue@@YAXW4SetFgQueueOption@@@Z
 *     ?SetNewForegroundQueue2@@YAXPEAUtagQ@@W4SetFgQueueOption@@@Z
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 *     ?zzzRecalcThreadAttachment@@YAXXZ
 *     _GetNextQueueWindow
 *     Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     SetNewForegroundQueue
 *     UnpackAffectedThreadList
 *     zzzEndDeferWinEventNotify
 *     zzzInputFocusReceivedWindowEvent
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall zzzReattachThreads(char a1, const struct tagTHREADINFO *a2, const struct tagTHREADINFO *a3)
{
  int v3; // r15d
  int v4; // edi
  int v5; // ebp
  __int64 v8; // rax
  __int64 v9; // rcx
  struct tagTHREADINFO *v10; // r12
  __int64 v11; // rbx
  __int64 v12; // rdi
  __int64 v13; // rax
  const struct tagTHREADINFO *v14; // rcx
  __int64 *v15; // rax
  __int64 v16; // rbp
  __int64 v17; // rax
  const struct tagTHREADINFO *v18; // rcx
  struct _LIST_ENTRY *RecalcHeadPtiListEntry; // r14
  struct _LIST_ENTRY *i; // rsi
  _LIST_ENTRY *RecalcPtiFromListEntry; // rax
  tagQ *Blink; // rcx
  struct tagQMSG *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rdx
  const struct tagWND *v27; // rdx
  __int64 v28; // r8
  _QWORD *v29; // rax
  struct tagWND *NextQueueWindow; // rax
  __int64 v31; // [rsp+40h] [rbp-48h]
  char v32; // [rsp+90h] [rbp+8h] BYREF
  int v33; // [rsp+A8h] [rbp+20h]

  v3 = 1;
  v31 = 0LL;
  v4 = a1 & 1;
  v5 = a1 & 2;
  v8 = *(_QWORD *)(gptiCurrent + 440LL);
  v9 = *(_QWORD *)(v8 + 120);
  if ( v9 )
  {
    v10 = *(struct tagTHREADINFO **)(v9 + 16);
  }
  else
  {
    v10 = *(struct tagTHREADINFO **)(v8 + 104);
  }
  ++gdwDeferWinEvent;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v32);
  if ( v4 )
  {
    goto LABEL_10;
  }
  if ( a2 && a3 )
  {
    PackAffectedThreadList(a2, a3);
    goto LABEL_11;
  }
  if ( !v5 && !a3 )
  {
LABEL_10:
    UnpackAffectedThreadList();
    if ( v4 )
    {
LABEL_15:
      v11 = 0LL;
      goto LABEL_16;
    }
  }
LABEL_11:
  zzzRecalcThreadAttachment();
  v11 = gpqForeground;
  if ( !gpqForeground )
  {
    v11 = *(_QWORD *)(gptiCurrent + 440LL);
  }
  if ( tagQ::IsSingleThreadAttached((tagQ *)v11) )
  {
    goto LABEL_15;
  }
  ++*(_DWORD *)(v11 + 400);
LABEL_16:
  v12 = 0LL;
  if ( gpqForeground && (v13 = *(_QWORD *)(gpqForeground + 128LL)) != 0 )
  {
    v14 = *(const struct tagTHREADINFO **)(v13 + 16);
    v12 = *((_QWORD *)v14 + 83);
    if ( !v12 && !InAffectedThreadList(v14) )
    {
      v12 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(gpqForeground + 128LL) + 16LL) + 440LL);
    }
    v15 = *(__int64 **)(gpqForeground + 120LL);
    if ( v15 )
    {
      v31 = *v15;
    }
  }
  else
  {
    v3 = 0;
  }
  v16 = 0LL;
  if ( gpqForegroundPrev )
  {
    v17 = *(_QWORD *)(gpqForegroundPrev + 136LL);
    if ( v17 )
    {
      v18 = *(const struct tagTHREADINFO **)(v17 + 16);
      v16 = *((_QWORD *)v18 + 83);
      if ( !v16 && !InAffectedThreadList(v18) )
      {
        v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(gpqForegroundPrev + 136LL) + 16LL) + 440LL);
      }
    }
  }
  RecalcHeadPtiListEntry = GetRecalcHeadPtiListEntry();
  for ( i = RecalcHeadPtiListEntry->Flink; i != RecalcHeadPtiListEntry; i = i->Flink )
  {
    RecalcPtiFromListEntry = GetRecalcPtiFromListEntry(i);
    if ( RecalcPtiFromListEntry )
    {
      Blink = (tagQ *)RecalcPtiFromListEntry[41].Blink;
      if ( Blink == (tagQ *)RecalcPtiFromListEntry[27].Blink )
      {
        tagTHREADINFO::AssignAttachQueue((__int64)RecalcPtiFromListEntry, 0LL);
      }
      else if ( Blink )
      {
        tagQ::zzzAttachToQueue(
          Blink,
          (struct tagTHREADINFO *)RecalcPtiFromListEntry,
          (struct tagQ *)v11,
          v12 == (_QWORD)Blink);
      }
    }
  }
  RecalculateQueueInfo();
  if ( v11 )
  {
    if ( !*(_DWORD *)(v11 + 400) )
    {
      v33 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 11799);
    }
    v23 = *(struct tagQMSG **)(v11 + 24);
    --*(_DWORD *)(v11 + 400);
    *(_QWORD *)(v11 + 24) = 0LL;
    *(_QWORD *)(v11 + 32) = 0LL;
    *(_QWORD *)(v11 + 56) = 0LL;
    *(_DWORD *)(v11 + 40) = 0;
    RedistributeInput(v23, (struct tagQ *)v11, v10);
    if ( !tagQ::IsAnyThreadAttached((tagQ *)v11) )
    {
      v25 = 0LL;
LABEL_47:
      zzzDestroyQueue(v24, v25);
      goto LABEL_48;
    }
    v26 = *(_QWORD *)(v11 + 96);
    if ( v26 && v11 != *(_QWORD *)(v26 + 440) )
    {
      zzzDestroyQueue(v24, v26);
    }
    v25 = *(_QWORD *)(v11 + 104);
    if ( v25 && v11 != *(_QWORD *)(v25 + 440) )
    {
      v24 = v11;
      goto LABEL_47;
    }
  }
LABEL_48:
  if ( *(_QWORD *)(gptiCurrent + 464LL) == grpdeskRitInput )
  {
    if ( gpqForeground != v12 )
    {
      if ( (unsigned int)Feature_Servicing_HotKeyForegroundSwitchKbdFix__private_IsEnabledDeviceUsage() )
      {
        if ( v12 )
        {
          SetNewForegroundQueue2(v12, 0);
        }
        else
        {
          ResetForegroundQueue(0, (__int64)v27, v28);
        }
      }
      else
      {
        SetNewForegroundQueue(v12, v27, v28);
      }
      gpqForegroundPrev = v16;
      if ( gpqForeground )
      {
        v29 = *(_QWORD **)(gpqForeground + 120LL);
        if ( v29 )
        {
          if ( v31 != *v29 )
          {
            zzzInputFocusReceivedWindowEvent(4);
          }
        }
      }
    }
    UnpackAffectedThreadList();
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v32);
    zzzEndDeferWinEventNotify();
    if ( !gpqForeground && v3 )
    {
      NextQueueWindow = GetNextQueueWindow(
                          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(gptiCurrent + 464LL) + 8LL) + 24LL) + 112LL),
                          0,
                          0);
      if ( NextQueueWindow )
      {
        PostEventMessageEx(
          *((struct tagTHREADINFO **)NextQueueWindow + 2),
          *(struct tagQ **)(*((_QWORD *)NextQueueWindow + 2) + 440LL),
          6u,
          0LL,
          0,
          0LL,
          *(_QWORD *)NextQueueWindow,
          0LL);
      }
    }
    GenerateMouseMove(0LL);
  }
  else
  {
    UnpackAffectedThreadList();
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v32);
    zzzEndDeferWinEventNotify();
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v32);
  }
}
