/*
 * XREFs of ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 * Callers:
 *     ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 * Callees:
 *     ?FindMsgInsertionPoint@@YAPEAUtagQMSG@@QEAUtagQ@@QEAU1@_N@Z
 *     ?ShellHandwritingDelegationReassignMessage@DManip@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     DelegateChainingResetAndCoalescePointerMessage
 *     DelegateCoalescePointerMessage
 *     DelQEntry
 *     IsPointerInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall _ShellHandwritingDelegationReassignInputMessage(
        struct tagTHREADINFO *a1,
        struct tagTHREADINFO *a2,
        struct tagQMSG *a3)
{
  char v4; // si
  int v5; // r15d
  __int64 v8; // rdi
  __int64 v9; // r9
  char v10; // dl
  char v11; // r8
  struct tagQMSG *MsgInsertionPoint; // rax
  __int64 v13; // r8
  struct tagQMSG *v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // rdx
  BOOL v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // [rsp+20h] [rbp-68h]
  int v21; // [rsp+28h] [rbp-60h]

  v4 = 1;
  v5 = (*((_DWORD *)a2 + 320) >> 13) & 1;
  InputTraceLogging::DManip::ShellHandwritingDelegationReassignMessage(a3);
  v8 = *((_QWORD *)a2 + 55);
  DelQEntry(*((_QWORD *)a1 + 55) + 24LL, (__int64)a3, 0);
  v9 = *((_QWORD *)a1 + 55);
  if ( *(struct tagQMSG **)(v9 + 88) == a3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v10 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v10 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v11 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v11 = 0;
    }
    if ( v10 || v11 )
    {
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v10,
        v11,
        gFullLog,
        5u,
        0x12u,
        0xCu,
        (GUID *)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
        v9,
        *(_QWORD *)(v9 + 88));
    }
    *(_QWORD *)(*((_QWORD *)a1 + 55) + 88LL) = 0LL;
  }
  *((_DWORD *)a3 + 25) &= 0xF7FFFFEF;
  *((_QWORD *)a3 + 1) = 0LL;
  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 13) = a2;
  MsgInsertionPoint = FindMsgInsertionPoint((struct tagQ *const)v8, a3, v5);
  v14 = MsgInsertionPoint;
  if ( MsgInsertionPoint )
  {
    v15 = (_QWORD *)*((_QWORD *)MsgInsertionPoint + 1);
    if ( v15 )
    {
      *v15 = a3;
    }
    else
    {
      *(_QWORD *)(v8 + 24) = a3;
    }
    *(_QWORD *)a3 = v14;
    *((_QWORD *)a3 + 1) = *((_QWORD *)v14 + 1);
    *((_QWORD *)v14 + 1) = a3;
  }
  else
  {
    if ( *(_QWORD *)(v8 + 24) )
    {
      **(_QWORD **)(v8 + 32) = a3;
      *((_QWORD *)a3 + 1) = *(_QWORD *)(v8 + 32);
    }
    else
    {
      *(_QWORD *)(v8 + 24) = a3;
    }
    *(_QWORD *)(v8 + 32) = a3;
  }
  v16 = (unsigned int)(*(_DWORD *)(v8 + 40) + 1);
  *(_DWORD *)(v8 + 40) = v16;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v4 = 0;
  }
  LOBYTE(v13) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( v4 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qiqdd(
      WPP_GLOBAL_Control->Logger,
      v4,
      v13,
      v8 + 24,
      v20,
      v21,
      0xDu,
      (LPGUID)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
      (char)a3,
      *((_QWORD *)a3 + 17),
      v8 + 24,
      *(_DWORD *)(v8 + 44));
  }
  v17 = IsPointerInputMessage(*((_DWORD *)a3 + 6), v16, v13);
  if ( v5 )
  {
    if ( !v17 || !(unsigned int)DelegateChainingResetAndCoalescePointerMessage(v19, v18, (__int64)a3) )
    {
      *((_DWORD *)a3 + 25) = *((_DWORD *)a3 + 25) & 0xFFFFFF9F | 0x20;
LABEL_36:
      WakeSomeone(v8, (__int64)a2, *((_DWORD *)a3 + 6), a3);
    }
  }
  else if ( !v17 || !(unsigned int)DelegateCoalescePointerMessage((__int64)a2, 0LL, (__int64)a3) )
  {
    goto LABEL_36;
  }
}
