/*
 * XREFs of ?_AttemptToCoalesceOrDestroyMessage@@YAXPEAUtagTHREADINFO@@PEAUtagQMSG@@@Z
 * Callers:
 *     ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 * Callees:
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     DelegateReleasePointerMessage
 *     DelQEntry
 *     IsPointerInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

void __fastcall _AttemptToCoalesceOrDestroyMessage(struct tagTHREADINFO *a1, struct tagQMSG *a2)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  char v6; // di
  __int64 v7; // r8
  char v8; // dl

  v6 = 1;
  if ( !IsPointerInputMessage(*((_DWORD *)a2 + 6)) || !(unsigned int)DelegateReleasePointerMessage((__int64)a1, v4, v5) )
  {
    CleanEventMessage((void **)a2);
    DelQEntry(*((_QWORD *)a1 + 55) + 24LL, (__int64)a2, 1);
  }
  v7 = *((_QWORD *)a1 + 55);
  if ( *(struct tagQMSG **)(v7 + 88) == a2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 5u) )
    {
      v8 = 0;
    }
    if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v6 = 0;
    }
    if ( v8 || v6 )
    {
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v8,
        v6,
        gFullLog,
        5u,
        0x12u,
        0xFu,
        (GUID *)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
        v7,
        *(_QWORD *)(v7 + 88));
    }
    *(_QWORD *)(*((_QWORD *)a1 + 55) + 88LL) = 0LL;
  }
}
