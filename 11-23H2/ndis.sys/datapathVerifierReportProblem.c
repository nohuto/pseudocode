/*
 * XREFs of datapathVerifierReportProblem
 * Callers:
 *     ?ndisNblVerifyRxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisNblVerifyRxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKKPEBU_NDIS_OBJECT_HEADER@@W4_NDIS_MEDIUM@@@Z
 *     ?ndisNblVerifyTxCompletion@@YAXPEBU_NET_BUFFER_LIST@@KPEBU_NDIS_OBJECT_HEADER@@@Z
 *     ?ndisNblVerifyTxIndication@@YAXPEBU_NET_BUFFER_LIST@@KKPEBU_NDIS_OBJECT_HEADER@@@Z
 *     validateMemoryPages
 *     verifySingleMdl
 *     verifySingleNb
 *     verifySingleNbl
 *     verifySingleTxNbl
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 */

void __fastcall datapathVerifierReportProblem(
        ULONG_PTR BugCheckParameter2,
        __int64 BugCheckParameter3,
        __int64 BugCheckParameter4)
{
  ULONG_PTR v5; // rsi
  __int64 v6; // [rsp+40h] [rbp-18h]
  ULONG v7; // [rsp+78h] [rbp+20h] BYREF

  v5 = (unsigned int)BugCheckParameter2;
  if ( ndisDatapathVerifierMode == 2 || (v7 = 0, MmIsVerifierEnabled(&v7) < 0) || (v7 & 0x400000) == 0 )
  {
    ndisBugCheckEx(0x32uLL, v5, BugCheckParameter3, BugCheckParameter4);
  }
  if ( KeGetCurrentIrql() )
  {
    if ( !_InterlockedCompareExchange(&dword_1C00F7870, 1, 0) )
    {
      qword_1C00F78D8 = BugCheckParameter4;
      qword_1C00F78C0 = 50LL;
      qword_1C00F78C8 = v5;
      qword_1C00F78D0 = BugCheckParameter3;
      RtlCaptureStackBackTrace(3u, 8u, &BackTrace, 0LL);
      WorkItem.Parameter = 0LL;
      WorkItem.List.Flink = 0LL;
      WorkItem.WorkerRoutine = (void (__fastcall *)(void *))datapathVerifierReportProblemAsync;
      ExQueueWorkItem(&WorkItem, NormalWorkQueue);
    }
  }
  else
  {
    LODWORD(v6) = 0;
    DbgkWerCaptureLiveKernelDump(
      (__int64)L"NDIS",
      350LL,
      50LL,
      (unsigned int)v5,
      BugCheckParameter3,
      BugCheckParameter4,
      0LL,
      0LL,
      v6);
  }
}
