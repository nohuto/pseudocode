/*
 * XREFs of ?EventWorkerThread@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     WPP_SF_
 *     WPP_SF_d
 */

__int64 __fastcall EventWorkerThread(LPVOID lpThreadParameter)
{
  unsigned __int32 v1; // ebx
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  unsigned __int64 v4; // rbx
  DWORD NumberOfBytesTransferred; // [rsp+48h] [rbp+10h] BYREF
  unsigned __int64 CompletionKey; // [rsp+50h] [rbp+18h] BYREF
  LPOVERLAPPED Overlapped; // [rsp+58h] [rbp+20h] BYREF

  v1 = CoInitializeEx(0LL, 0);
  if ( v1 )
  {
    v2 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
    {
      if ( (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0 && WPP_GLOBAL_Control->Level >= 4u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, &WPP_8977315b00a139d0330214b964f44515_Traceguids);
        v2 = WPP_GLOBAL_Control;
      }
      if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 0x40000000) != 0 && v2->Level >= 2u )
      {
        WPP_SF_d(v2->Logger, 0xBu, &WPP_8977315b00a139d0330214b964f44515_Traceguids, v1);
      }
    }
    AudPolicyLogError("EventWorkerThread", 136, v1);
    return v1;
  }
  else
  {
    while ( 1 )
    {
      while ( !GetQueuedCompletionStatus(
                 g_WorkerEventPort,
                 &NumberOfBytesTransferred,
                 &CompletionKey,
                 &Overlapped,
                 0xFFFFFFFF) )
      {
        ;
      }
      if ( NumberOfBytesTransferred == -1 )
      {
        break;
      }
      v4 = CompletionKey;
      (**(void (__fastcall ***)(unsigned __int64))CompletionKey)(CompletionKey);
      (*(void (__fastcall **)(unsigned __int64, __int64))(*(_QWORD *)v4 + 8LL))(v4, 1LL);
    }
    CoUninitialize();
    return 0LL;
  }
}
