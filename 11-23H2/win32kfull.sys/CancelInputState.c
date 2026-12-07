/*
 * XREFs of ?CancelInputState@@YAXPEAUtagTHREADINFO@@K@Z
 * Callers:
 *     ?zzzAttachToQueue@tagQ@@QEAAXPEAUtagTHREADINFO@@PEAU1@_N@Z
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?xxxFocusSetInputContext@@YAXPEAUtagWND@@HH@Z
 *     ?xxxSendActivateAppMessage@@YAXAEBUtagAAS@@@Z
 *     ?zzzInputFocusLostWindowEventImpl@@YAXPEAUtagWND@@PEAUtagQ@@W4INPUTFOCUSEVENTSOURCE@@@Z
 *     QueueNotifyMessage
 *     UnlockCaptureWindow
 */

void __fastcall CancelInputState(struct tagTHREADINFO *a1, int a2)
{
  int v4; // edi
  struct tagWND *v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  struct tagWND *v9; // rdi
  struct tagWND *v10; // rdi
  __int64 v11; // rcx
  PETHREAD *v12; // [rsp+30h] [rbp-30h] BYREF
  unsigned int ThreadId; // [rsp+38h] [rbp-28h]
  int v14; // [rsp+3Ch] [rbp-24h]
  __int128 v15; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+50h] [rbp-10h]
  char v17; // [rsp+88h] [rbp+28h] BYREF

  v15 = 0LL;
  v16 = 0LL;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v17);
  if ( !a2 )
  {
    v10 = *(struct tagWND **)(*((_QWORD *)a1 + 55) + 128LL);
    *(_QWORD *)&v15 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v15;
    *((_QWORD *)&v15 + 1) = v10;
    if ( v10 )
    {
      HMLockObject((__int64)v10);
    }
    QueueNotifyMessage(v10, 0x86u, 0LL, 0LL, 0);
    QueueNotifyMessage(v10, 6u, (unsigned __int64)(*(_BYTE *)(*((_QWORD *)v10 + 5) + 31LL) & 0x20) << 16, 0LL, 0);
    v11 = *((_QWORD *)a1 + 55);
    if ( v10 == *(struct tagWND **)(v11 + 128) )
    {
      tagQ::SetActiveWindow(v11, 0LL);
    }
    v12 = (PETHREAD *)*((_QWORD *)v10 + 2);
    ThreadId = (unsigned int)PsGetThreadId(*v12);
    v14 = 2;
    xxxSendActivateAppMessage((const struct tagAAS *)&v12);
    goto LABEL_21;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    v9 = *(struct tagWND **)(*((_QWORD *)a1 + 55) + 120LL);
    *(_QWORD *)&v15 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v15;
    *((_QWORD *)&v15 + 1) = v9;
    if ( v9 )
    {
      HMLockObject((__int64)v9);
    }
    QueueNotifyMessage(v9, 8u, 0LL, 0LL, 0);
    if ( (*gpsi & 4) != 0 )
    {
      xxxFocusSetInputContext(v9, 0, 1);
    }
    v8 = *((_QWORD *)a1 + 55);
    if ( v9 == *(struct tagWND **)(v8 + 120) )
    {
      tagQ::UnlockFocusWnd(v8);
      if ( v9 )
      {
        v6 = gpqForeground;
        if ( *((_QWORD *)a1 + 55) == gpqForeground )
        {
          zzzInputFocusLostWindowEventImpl(0LL, gpqForeground, 5);
        }
      }
    }
    goto LABEL_21;
  }
  if ( v4 == 1 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 55) + 396LL) &= ~0x100000u;
    v5 = *(struct tagWND **)(*((_QWORD *)a1 + 55) + 112LL);
    *(_QWORD *)&v15 = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = &v15;
    *((_QWORD *)&v15 + 1) = v5;
    if ( v5 )
    {
      HMLockObject((__int64)v5);
    }
    QueueNotifyMessage(v5, 0x1Fu, 0LL, 0LL, 0);
    v8 = *((_QWORD *)a1 + 55);
    if ( v5 == *(struct tagWND **)(v8 + 112) )
    {
      UnlockCaptureWindow(v8);
    }
LABEL_21:
    ThreadUnlock1(v8, v6, v7);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v17);
}
