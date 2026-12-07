/*
 * XREFs of SetWakeBit
 * Callers:
 *     ?_PostTransformableMessageExtended@@YAPEAUtagQMSG@@PEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@H@Z
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 *     ?RedistributeInput@@YAXPEAUtagQMSG@@PEAUtagQ@@PEAUtagTHREADINFO@@@Z
 *     ?SenderDied@@YAXPEAUtagSMS@@@Z
 *     ?SetMiPWakeBit@@YAXPEAUtagTHREADINFO@@@Z
 *     ?WakeSomeone@@YAXPEAUtagQ@@PEAUtagTHREADINFO@@IPEAUtagQMSG@@@Z
 *     ?xxxDeactivate@@YAXPEAUtagTHREADINFO@@KW4DeactivateOption@@@Z
 *     ?xxxMoveEventAbsolute@@YA?AW4_CommitMousePosAndMoveResult@@JJ_KPEAXPEAU_MOUSE_INPUT_DATA@@00HHHPEAU_MousePacketPerf@@@Z
 *     ?xxxReadyTimer@@YAXPEAUtagTIMER@@K@Z
 *     ?xxxScanSysQueue@@YA?AW4_SCANSYSQUEUERESULT@@PEAUtagTHREADINFO@@PEAUtagMSG@@PEAUtagWND@@IIKKPEAPEAUtagQMSG@@@Z
 *     ?xxxSetForegroundWindow2@@YAHPEAUtagWND@@PEAUtagTHREADINFO@@W4SetForegroundBehaviors@@@Z
 *     _DelegateCapturePointers
 *     _PostThreadMessageEx
 *     ClearSendMessages
 *     IncPaintCount
 *     IPostQuitMessage
 *     NtUserReplyMessage
 *     xxxBroadcastMessageEx
 *     xxxCancelTrackingForThread
 *     xxxProcessEventMessage
 *     xxxRealInternalGetMessage
 *     xxxReceiverDied
 *     xxxSystemTimerProc
 * Callees:
 *     HasHidTable
 *     PtiMouseFromQ
 */

int __fastcall SetWakeBit(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax
  __int64 v5; // rsi
  __int64 v6; // rax
  __int64 v7; // rcx
  BOOL v8; // esi
  __int64 v9; // r10
  int v10; // r8d

  LODWORD(v2) = *(_DWORD *)(a1 + 496);
  if ( (v2 & 1) == 0 )
  {
    if ( (a2 & 6) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 96LL) = a1;
      v5 = *(_QWORD *)(a1 + 440);
      if ( v5 == gpqForeground )
      {
        v6 = *(_QWORD *)(v5 + 112);
        if ( v6 )
        {
          v7 = *(_QWORD *)(v6 + 16);
        }
        else
        {
          v7 = *(_QWORD *)(v5 + 96);
        }
        v8 = (unsigned int)HasHidTable(v7)
          && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(PtiMouseFromQ(v5) + 432) + 856LL) + 100LL) & 1) != 0;
        *(_DWORD *)(SGDGetUserSessionState() + 15964) = v8;
      }
    }
    if ( (a2 & 2) != 0 )
    {
      CaptureLogicalCursorPosToQMouseMove(*(_QWORD *)(a1 + 440));
    }
    if ( (a2 & 0x401) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a1 + 440) + 104LL) = a1;
    }
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a1 + 456) + 8LL), a2);
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(a1 + 456) + 4LL), a2);
    if ( (a2 & 0x1C07) != 0 )
    {
      v9 = *(_QWORD *)(a1 + 432);
      v10 = *(_DWORD *)(v9 + 12);
      if ( (v10 & 0x400000) != 0
        && ((a2 & 2) == 0 || *(_DWORD *)(gpsi + 4960LL) != gptSSCursor[0]
                          || *(_DWORD *)(gpsi + 4964LL) != gptSSCursor[1]) )
      {
        *(_DWORD *)(v9 + 12) = v10 & 0xFFBFFFFF;
        ForegroundBoost::SetForegroundPriority(a1, 1LL);
      }
    }
    v2 = *(_QWORD *)(a1 + 456);
    if ( (a2 & *(_DWORD *)(v2 + 16)) != 0 )
    {
      LODWORD(v2) = KeSetEvent(*(PRKEVENT *)(a1 + 744), 2, 0);
    }
  }
  return v2;
}
