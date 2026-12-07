/*
 * XREFs of ?_HandleShellHandwritingDelegatedInputWorker@@YAPEAUtagQMSG@@PEAUtagTHREADINFO@@KPEAU1@@Z
 * Callers:
 *     ?_HandleShellHandwritingDelegatedInput@@YAHPEAUtagTHREADINFO@@W4HDIOPTION@@QEAUtagMSG@@@Z
 *     xxxRealInternalGetMessage
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?_AttemptToCoalesceOrDestroyMessage@@YAXPEAUtagTHREADINFO@@PEAUtagQMSG@@@Z
 *     ?_ShellHandwritingDelegationReassignInputMessage@@YAXPEAUtagTHREADINFO@@0PEAUtagQMSG@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?ShellHandwritingDelegationHandleDelegatedInput@DManip@InputTraceLogging@@SAXPEBUtagQMSG@@K@Z
 *     HMValidateHandleNoSecure
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

struct tagQMSG *__fastcall _HandleShellHandwritingDelegatedInputWorker(
        struct tagTHREADINFO *a1,
        int a2,
        struct tagQMSG *a3)
{
  __int64 v3; // r14
  char v7; // di
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  struct tagTHREADINFO *v12; // rdx
  char v14; // [rsp+80h] [rbp+18h] BYREF

  v3 = *(_QWORD *)a3;
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v14);
  if ( (*((_DWORD *)a3 + 25) & 0x100) == 0 )
  {
    InputTraceLogging::DManip::ShellHandwritingDelegationHandleDelegatedInput(a3);
    v7 = 1;
    if ( a2 != 1 )
    {
      if ( a2 != 2 )
      {
        *((_DWORD *)a3 + 25) |= 0x10u;
        goto LABEL_20;
      }
      goto LABEL_18;
    }
    v8 = *((_DWORD *)a3 + 25);
    if ( (v8 & 0x20) != 0 )
    {
      v9 = *((_QWORD *)a3 + 2);
      *((_DWORD *)a3 + 25) = v8 & 0xFFFFFF9F | 0x40;
      v10 = HMValidateHandleNoSecure(v9, 1);
      if ( !v10 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x20000) == 0
          || WPP_GLOBAL_Control->Level < 3u )
        {
          v7 = 0;
        }
        if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qq(
            WPP_GLOBAL_Control->Logger,
            v7,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            gFullLog,
            3u,
            0x12u,
            0x10u,
            (GUID *)&WPP_d5feac5113da3ae61aab9df6ddab121e_Traceguids,
            *((_QWORD *)a3 + 2),
            a3);
        }
LABEL_18:
        _AttemptToCoalesceOrDestroyMessage(a1, a3);
        goto LABEL_20;
      }
      v11 = *((_DWORD *)a3 + 25);
      if ( (v11 & 0x200) != 0 )
      {
        *((_QWORD *)a3 + 2) = 0LL;
        *((_DWORD *)a3 + 25) = v11 & 0xFFFFFDFF;
      }
      v12 = *(struct tagTHREADINFO **)(v10 + 264);
      if ( !v12 )
      {
        v12 = *(struct tagTHREADINFO **)(v10 + 16);
      }
      _ShellHandwritingDelegationReassignInputMessage(a1, v12, a3);
    }
  }
LABEL_20:
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v14);
  return (struct tagQMSG *)v3;
}
