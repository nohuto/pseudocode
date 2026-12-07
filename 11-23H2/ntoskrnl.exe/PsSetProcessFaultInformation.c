/*
 * XREFs of PsSetProcessFaultInformation
 * Callers:
 *     DbgkForwardException
 *     NtSetInformationProcess
 * Callees:
 *     _guard_dispatch_icall
 *     EtwTelemetryCoverageReport
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 *     KeAbPostRelease
 *     KeLeaveCriticalRegionThread
 *     PspRecordCrashedProcessIntoBlackbox
 *     PsSetProcessTelemetryAppState
 *     TelemetryCoverageStringHashInternal
 */

__int64 __fastcall PsSetProcessFaultInformation(__int64 BugCheckParameter1, _DWORD *a2)
{
  volatile signed __int64 *v4; // rdi
  struct _KTHREAD *v5; // rbp
  void (__fastcall **ExtensionTable)(__int64, struct _KTHREAD *, _DWORD *); // rax
  signed __int32 v8; // eax
  signed __int32 v9; // ett
  struct _KTHREAD *CurrentThread; // rbp
  struct _KTHREAD *v11; // rbp
  int v12; // [rsp+48h] [rbp+10h] BYREF
  int v13; // [rsp+50h] [rbp+18h] BYREF

  if ( (*a2 & 1) != 0 )
  {
    _m_prefetchw((const void *)(BugCheckParameter1 + 2172));
    v8 = *(_DWORD *)(BugCheckParameter1 + 2172);
    do
    {
      v9 = v8;
      v8 = _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter1 + 2172), v8 | 4, v8);
    }
    while ( v9 != v8 );
    if ( (v8 & 4) == 0 )
    {
      if ( dword_140C092B4 < SharedUserData.TelemetryCoverageRound )
      {
        if ( !dword_140C092B0 )
        {
          dword_140C092B0 = TelemetryCoverageStringHashInternal(off_140C092A8, &v12);
        }
        EtwTelemetryCoverageReport((__int64)&off_140C092A8);
      }
      PspRecordCrashedProcessIntoBlackbox(BugCheckParameter1);
      PsSetProcessTelemetryAppState((unsigned __int64 *)BugCheckParameter1, 4);
    }
  }
  if ( (*a2 & 2) != 0 )
  {
    if ( dword_140C0929C < SharedUserData.TelemetryCoverageRound )
    {
      if ( !dword_140C09298 )
      {
        dword_140C09298 = TelemetryCoverageStringHashInternal(off_140C09290, &v13);
      }
      EtwTelemetryCoverageReport((__int64)&off_140C09290);
    }
    CurrentThread = KeGetCurrentThread();
    v4 = (volatile signed __int64 *)(BugCheckParameter1 + 1080);
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(BugCheckParameter1 + 1080), 0);
    if ( (*(_BYTE *)(BugCheckParameter1 + 2171) & 7) != 7 )
    {
      *(_BYTE *)(BugCheckParameter1 + 2171) ^= (*(_BYTE *)(BugCheckParameter1 + 2171) ^ (*(_BYTE *)(BugCheckParameter1
                                                                                                  + 2171)
                                                                                       + 1)) & 7;
    }
    if ( (_InterlockedExchangeAdd64(v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter1 + 1080));
    }
    KeAbPostRelease(BugCheckParameter1 + 1080);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  else
  {
    v4 = (volatile signed __int64 *)(BugCheckParameter1 + 1080);
  }
  if ( (*a2 & 4) != 0 )
  {
    v5 = KeGetCurrentThread();
    --v5->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v4, 0);
    if ( (*(_BYTE *)(BugCheckParameter1 + 2171) & 0x38u) < 0x38 )
    {
      *(_BYTE *)(BugCheckParameter1 + 2171) ^= (*(_BYTE *)(BugCheckParameter1 + 2171) ^ (*(_BYTE *)(BugCheckParameter1
                                                                                                  + 2171)
                                                                                       + 8)) & 0x38;
    }
    if ( (_InterlockedExchangeAdd64(v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v4);
    }
    KeAbPostRelease((ULONG_PTR)v4);
    KeLeaveCriticalRegionThread((__int64)v5);
  }
  if ( (*a2 & 8) != 0 )
  {
    v11 = KeGetCurrentThread();
    --v11->KernelApcDisable;
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v4, 0);
    *(_BYTE *)(BugCheckParameter1 + 2171) |= 0x40u;
    if ( (_InterlockedExchangeAdd64(v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(v4);
    }
    KeAbPostRelease((ULONG_PTR)v4);
    KeLeaveCriticalRegionThread((__int64)v11);
  }
  ExtensionTable = (void (__fastcall **)(__int64, struct _KTHREAD *, _DWORD *))ExGetExtensionTable((_EX_RUNDOWN_REF *)PspHwTraceExtensionHost);
  if ( ExtensionTable )
  {
    (*ExtensionTable)(BugCheckParameter1, KeGetCurrentThread(), a2);
    ExReleaseExtensionTable((_EX_RUNDOWN_REF *)PspHwTraceExtensionHost);
  }
  return 0LL;
}
