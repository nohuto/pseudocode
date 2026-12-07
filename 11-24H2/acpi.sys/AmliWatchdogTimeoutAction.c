/*
 * XREFs of AmliWatchdogTimeoutAction
 * Callers:
 *     AmliWatchdog
 *     FreeContext
 * Callees:
 *     AcpiDiagTraceAmliWatchdogTimeout
 *     AcpiQueueRecordBlackboxInformation
 */

void __fastcall AmliWatchdogTimeoutAction(__int64 a1)
{
  int v2; // ecx
  int v3; // ecx
  ULONG_PTR v4; // r9
  __int64 v5; // rax
  __int64 v6; // [rsp+40h] [rbp-18h]

  AcpiDiagTraceAmliWatchdogTimeout();
  v2 = *(_DWORD *)(a1 + 16);
  if ( v2 )
  {
    v3 = v2 - 1;
    if ( v3 )
    {
      if ( v3 == 1 )
      {
        v4 = *(_QWORD *)(a1 + 8);
        if ( !v4 || !*(_QWORD *)(v4 + 768) )
        {
          v4 = RootDeviceExtension;
        }
        KeBugCheckEx(0x1D0u, *(_QWORD *)a1, *(_QWORD *)a1 + 440LL, v4, (ULONG_PTR)&gAcpiTriageInfo);
      }
      return;
    }
    v5 = *(_QWORD *)(a1 + 8);
    if ( !v5 || !*(_QWORD *)(v5 + 768) )
    {
      v5 = RootDeviceExtension;
    }
    LODWORD(v6) = 0;
    DbgkWerCaptureLiveKernelDump(
      (__int64)L"AcpiFirmwareWatchDog",
      464LL,
      *(_QWORD *)a1,
      *(_QWORD *)a1 + 440LL,
      v5,
      (__int64)&gAcpiTriageInfo,
      0LL,
      0LL,
      v6);
  }
  AcpiQueueRecordBlackboxInformation();
  if ( *(_BYTE *)(a1 + 88) )
  {
    *(_BYTE *)(a1 + 88) = 0;
    KeCancelTimer((PKTIMER)(a1 + 104));
  }
}
