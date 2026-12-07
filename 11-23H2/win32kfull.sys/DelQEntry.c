/*
 * XREFs of DelQEntry
 * Callers:
 *     ?_AttemptToCoalesceOrDestroyMessage@@YAXPEAUtagTHREADINFO@@PEAUtagQMSG@@@Z
 *     ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?AdjustForCoalescing@@YAXPEAUtagMLIST@@PEAUHWND__@@I@Z
 *     ?DelegateDiscardMessages@@YAXPEAUtagQ@@HPEAUtagDELEGATEPOINTERMAP@@@Z
 *     ?DiscardPointerMessage@@YA?AW4tagINPUTMESSAGE_RETRIEVE_RETVAL@@PEAUtagTHREADINFO@@PEAUtagQMSG@@PEAUtagWND@@PEAUtagMSG@@@Z
 *     ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?TryAttachShellFrame@@YAXPEAUtagTHREADINFO@@I@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSkipSysMsgEx@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@PEAU1@H@Z
 *     _anonymous_namespace_::RemoveEventMessage
 *     DelegateCoalescePointerMessage
 *     DestroyThreadsMessages
 *     EditionDelQEntry
 *     FindQMsg
 *     FreeMessageList
 *     NtUserGetRawInputBuffer
 *     SuspendThreadQueue
 * Callees:
 *     FreePointerMessageParams
 *     IsPointerInputClientMessage
 *     WPP_RECORDER_AND_TRACE_SF_qiqdd
 */

int __fastcall DelQEntry(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v5; // rcx
  int *v7; // rax
  int v8; // r9d
  char v9; // dl
  unsigned int v10; // ecx
  __int64 v11; // rax
  int v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+28h] [rbp-50h]

  v5 = *(_QWORD **)(a2 + 8);
  if ( v5 )
  {
    *v5 = *(_QWORD *)a2;
  }
  if ( *(_QWORD *)a2 )
  {
    *(_QWORD *)(*(_QWORD *)a2 + 8LL) = *(_QWORD *)(a2 + 8);
  }
  if ( *(_QWORD *)a1 == a2 )
  {
    *(_QWORD *)a1 = *(_QWORD *)a2;
  }
  if ( *(_QWORD *)(a1 + 8) == a2 )
  {
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(a2 + 8);
  }
  LODWORD(v7) = *(_DWORD *)(a2 + 100);
  if ( ((unsigned __int16)v7 & 0x2000) == 0 && ((unsigned __int16)v7 & 0x4000) == 0 && ((unsigned int)v7 & 0x10000) == 0 )
  {
    v8 = *(_DWORD *)(a1 + 16) - 1;
    *(_DWORD *)(a1 + 16) = v8;
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20000) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v7 = &WPP_RECORDER_INITIALIZED;
    if ( v9 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v7) = WPP_RECORDER_AND_TRACE_SF_qiqdd(
                      WPP_GLOBAL_Control->Logger,
                      v9,
                      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
                      v8,
                      v13,
                      v14,
                      0x15u,
                      (LPGUID)&WPP_da10ed9f41f835a692699b91a3623186_Traceguids,
                      a2,
                      *(_QWORD *)(a2 + 136),
                      a1,
                      *(_DWORD *)(a1 + 20));
    }
  }
  if ( a2 == *(_QWORD *)(a1 + 32) )
  {
    *(_QWORD *)(a1 + 32) = 0LL;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a2 + 100) & 8) != 0 && !*(_DWORD *)(a2 + 96) )
    {
      v10 = *(_DWORD *)(a2 + 24);
      if ( v10 - 577 <= 3 || IsPointerInputClientMessage(v10) )
      {
        FreePointerMessageParams(a2);
      }
    }
    v11 = SGDGetUserSessionState();
    LODWORD(v7) = Win32FreeToPagedLookasideList(*(_QWORD *)(v11 + 16880), a2);
  }
  return (int)v7;
}
