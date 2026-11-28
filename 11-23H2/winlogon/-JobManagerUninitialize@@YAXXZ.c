/*
 * XREFs of ?JobManagerUninitialize@@YAXXZ @ 0x140009098
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     UHHeapFree @ 0x140022994 (UHHeapFree.c)
 *     WPP_SF_DDqqD @ 0x140082F68 (WPP_SF_DDqqD.c)
 */

void JobManagerUninitialize(void)
{
  NTSTATUS v0; // eax
  NTSTATUS v1; // eax
  __int64 v2; // r8
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *Blink; // rcx
  __int64 v5; // rdx
  _LIST_ENTRY *v6; // rcx
  _LIST_ENTRY *v7; // rax
  _LIST_ENTRY *v8; // [rsp+50h] [rbp+8h] BYREF

  if ( JobManagerIsStarted )
  {
    v0 = RtlEnterCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v0);
    JobManagerIsStarted = 0;
    v1 = RtlLeaveCriticalSection(&JobManagerLock);
    RtlNtStatusToDosError(v1);
    while ( 1 )
    {
      Flink = JobManagerList.Flink;
      if ( JobManagerList.Flink == &JobManagerList )
        break;
      v8 = JobManagerList.Flink;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_DDqqD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12LL,
          v2,
          LODWORD(JobManagerList.Flink[1].Flink),
          HIDWORD(JobManagerList.Flink[1].Flink),
          JobManagerList.Flink[1].Blink,
          JobManagerList.Flink[2].Flink,
          JobManagerList.Flink[3].Flink);
      }
      Blink = Flink[2].Blink;
      if ( Blink )
        UnregisterWaitEx(Blink, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      if ( !LODWORD(Flink[3].Flink) )
        TerminateJobObject(Flink[1].Blink, 0x42Bu);
      CloseHandle(Flink[1].Blink);
      CloseHandle(Flink[2].Flink);
      v6 = Flink->Flink;
      if ( Flink->Flink->Blink != Flink || (v7 = Flink->Blink, v7->Flink != Flink) )
        __fastfail(3u);
      v7->Flink = v6;
      v6->Blink = v7;
      UHHeapFree(&v8, v5);
    }
    RtlDeleteCriticalSection(&JobManagerLock);
    *(_OWORD *)&JobManagerLock.DebugInfo = 0LL;
    JobManagerLock.SpinCount = 0LL;
    *(_OWORD *)&JobManagerLock.OwningThread = 0LL;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
    }
  }
}
