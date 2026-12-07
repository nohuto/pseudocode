/*
 * XREFs of ?_HandleDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 * Callers:
 *     ?_HandleDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?CleanEventMessage@@YAXPEAUtagQMSG@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?HandleDelegatedInput@DManip@InputTraceLogging@@SAXPEBUtagQMSG@@K@Z
 *     ?ReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     DelegateReleasePointerMessage
 *     DelQEntry
 *     HMValidateHandleNoSecure
 *     IsPointerInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

struct tagQMSG *__fastcall _HandleDelegatedInputWorker(struct tagTHREADINFO *a1, unsigned int a2, struct tagQMSG *a3)
{
  __int64 v3; // r14
  char v7; // di
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // r8
  char v14; // dl
  char v16; // [rsp+80h] [rbp+18h] BYREF

  v3 = *(_QWORD *)a3;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v16);
  if ( (*((_DWORD *)a3 + 25) & 0x100) == 0 )
  {
    EtwTraceBeginDelegatedInputWorker((__int64)a3, a2);
    InputTraceLogging::DManip::HandleDelegatedInput(a3);
    v7 = 1;
    if ( a2 == 1 )
    {
      v8 = *((_DWORD *)a3 + 25);
      if ( (v8 & 0x20) != 0 )
      {
        v9 = *((_QWORD *)a3 + 2);
        *((_DWORD *)a3 + 25) = v8 & 0xFFFFFF9F | 0x40;
        v10 = HMValidateHandleNoSecure(v9, 1);
        if ( v10 )
        {
          v11 = *((_DWORD *)a3 + 25);
          if ( (v11 & 0x200) != 0 )
          {
            *((_QWORD *)a3 + 2) = 0LL;
            *((_DWORD *)a3 + 25) = v11 & 0xFFFFFDFF;
          }
          ReassignInputMessage(a1, *(struct tagTHREADINFO **)(v10 + 16), a3);
          goto LABEL_25;
        }
LABEL_9:
        if ( !IsPointerInputMessage(*((_DWORD *)a3 + 6))
          || !(unsigned int)DelegateReleasePointerMessage((__int64)a1, (__int64)a3, v12) )
        {
          CleanEventMessage((void **)a3);
          DelQEntry(*((_QWORD *)a1 + 55) + 24LL, (__int64)a3, 1);
        }
        v13 = *((_QWORD *)a1 + 55);
        if ( *(struct tagQMSG **)(v13 + 88) == a3 )
        {
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
            || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
          {
            v14 = 0;
          }
          if ( *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
            || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
          {
            v7 = 0;
          }
          if ( v14 || v7 )
          {
            WPP_RECORDER_AND_TRACE_SF_qq(
              WPP_GLOBAL_Control->Logger,
              v14,
              v7,
              gFullLog,
              5u,
              0x12u,
              0xEu,
              (GUID *)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
              v13,
              *(_QWORD *)(v13 + 88));
          }
          *(_QWORD *)(*((_QWORD *)a1 + 55) + 88LL) = 0LL;
        }
      }
    }
    else
    {
      if ( a2 == 2 )
      {
        goto LABEL_9;
      }
      *((_DWORD *)a3 + 25) |= 0x10u;
    }
LABEL_25:
    EtwTraceEndDelegatedInputWorker((__int64)a3, a2);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v16);
  return (struct tagQMSG *)v3;
}
