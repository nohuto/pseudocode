/*
 * XREFs of ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 * Callers:
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?CheckCrossThreadInput@@YAHQEAUtagWND@@PEAUtagQMSG@@PEAH2PEAPEAU2@@Z
 * Callees:
 *     ?FindMsgInsertionPoint@@YAPEAUtagQMSG@@QEAUtagQ@@QEAU1@_N@Z
 *     ?ReassignMessage@DManip@InputTraceLogging@@SAXPEBUtagQMSG@@@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     DelegateCoalescePointerMessage
 *     DelQEntry
 *     IsPointerInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall ReassignInputMessage(struct tagTHREADINFO *a1, struct tagTHREADINFO *a2, struct tagQMSG *a3)
{
  __int64 v6; // rdi
  __int64 v7; // r9
  char v8; // dl
  char v9; // r8
  struct tagQMSG *MsgInsertionPoint; // rax
  __int64 v11; // rdx
  __int64 v12; // r8
  struct tagQMSG *v13; // rcx
  _QWORD *v14; // rax
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-68h]
  int v18; // [rsp+28h] [rbp-60h]

  InputTraceLogging::DManip::ReassignMessage(a3);
  v6 = *((_QWORD *)a2 + 55);
  DelQEntry(*((_QWORD *)a1 + 55) + 24LL, (__int64)a3, 0);
  v7 = *((_QWORD *)a1 + 55);
  if ( *(struct tagQMSG **)(v7 + 88) == a3 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v8 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
      || (v9 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
    {
      v9 = 0;
    }
    if ( v8 || v9 )
    {
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v8,
        v9,
        gFullLog,
        5u,
        0x12u,
        0xAu,
        (GUID *)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
        v7,
        *(_QWORD *)(v7 + 88));
    }
    *(_QWORD *)(*((_QWORD *)a1 + 55) + 88LL) = 0LL;
  }
  *((_DWORD *)a3 + 25) &= ~0x10u;
  *((_QWORD *)a3 + 1) = 0LL;
  *(_QWORD *)a3 = 0LL;
  *((_QWORD *)a3 + 13) = a2;
  MsgInsertionPoint = FindMsgInsertionPoint((struct tagQ *const)v6, a3, 0);
  v13 = MsgInsertionPoint;
  if ( MsgInsertionPoint )
  {
    v14 = (_QWORD *)*((_QWORD *)MsgInsertionPoint + 1);
    if ( v14 )
    {
      *v14 = a3;
    }
    else
    {
      *(_QWORD *)(v6 + 24) = a3;
    }
    *(_QWORD *)a3 = v13;
    *((_QWORD *)a3 + 1) = *((_QWORD *)v13 + 1);
    *((_QWORD *)v13 + 1) = a3;
  }
  else
  {
    if ( *(_QWORD *)(v6 + 24) )
    {
      **(_QWORD **)(v6 + 32) = a3;
      *((_QWORD *)a3 + 1) = *(_QWORD *)(v6 + 32);
    }
    else
    {
      *(_QWORD *)(v6 + 24) = a3;
    }
    *(_QWORD *)(v6 + 32) = a3;
  }
  ++*(_DWORD *)(v6 + 40);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
    || (LOBYTE(v11) = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    LOBYTE(v11) = 0;
  }
  LOBYTE(v12) = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
  if ( (_BYTE)v11 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qiqdd(
      WPP_GLOBAL_Control->Logger,
      v11,
      v12,
      v6 + 24,
      v17,
      v18,
      0xBu,
      (LPGUID)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
      (char)a3,
      *((_QWORD *)a3 + 17),
      v6 + 24,
      *(_DWORD *)(v6 + 44));
  }
  if ( !IsPointerInputMessage(*((_DWORD *)a3 + 6), v11, v12)
    || !(unsigned int)DelegateCoalescePointerMessage((__int64)a2, 0LL, (__int64)a3) )
  {
    if ( _bittest64((const signed __int64 *)a2 + 82, 0x31u) )
    {
      if ( *((_DWORD *)a3 + 6) == 512 )
      {
        v15 = *((_DWORD *)a3 + 25);
        if ( (v15 & 0x40) != 0 )
        {
          if ( *(_QWORD *)(*((_QWORD *)a2 + 55) + 144LL) )
          {
            v16 = *((_QWORD *)a3 + 1);
            if ( v16 )
            {
              if ( *(_DWORD *)(v16 + 24) == 512
                && *(_QWORD *)(v16 + 16) == *((_QWORD *)a3 + 2)
                && *(_QWORD *)(v6 + 88) != v16
                && (v15 & 0x100) == 0 )
              {
                DelQEntry(v6 + 24, v16, 1);
              }
            }
          }
        }
      }
    }
    WakeSomeone(v6, (__int64)a2, *((_DWORD *)a3 + 6), a3);
  }
}
