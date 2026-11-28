/*
 * XREFs of NtfsOnDiskFull @ 0x1C01F2770
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsThrottle @ 0x1C00460A8 (NtfsThrottle.c)
 *     NtfsPostSpecial @ 0x1C0194DB8 (NtfsPostSpecial.c)
 */

void __fastcall NtfsOnDiskFull(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rdi
  PEPROCESS CurrentProcess; // rax
  const CHAR *ProcessImageFileName; // rax
  char v6; // [rsp+30h] [rbp-28h]
  _STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  v6 = 0;
  DestinationString = 0LL;
  v2 = *(_QWORD *)(a1 + 96);
  v3 = *(_QWORD *)(a1 + 472);
  if ( v3 )
  {
    if ( *(_DWORD *)v3 == 1 )
    {
      *(_QWORD *)(a1 + 472) = 0LL;
      if ( v2 )
      {
        CurrentProcess = IoGetCurrentProcess();
        ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(CurrentProcess);
        RtlInitString(&DestinationString, ProcessImageFileName);
        if ( (unsigned __int8)ExTryAcquirePushLockExclusiveEx(v2 + 8296, 0LL) )
        {
          v6 = 1;
          if ( NtfsThrottle(v2 + 8304, &DestinationString) )
          {
            ExReleasePushLockEx(v2 + 8296, 0LL);
            v6 = 0;
            _InterlockedIncrement64((volatile signed __int64 *)(v2 + 9000));
            *(_QWORD *)(v3 + 16) = v3 + 24;
            *(_WORD *)(v3 + 10) = 30;
            *(_QWORD *)(v3 + 56) = *(_QWORD *)(v2 + 304);
            *(_QWORD *)(v3 + 64) = *(_QWORD *)(v2 + 328);
            *(_QWORD *)(v3 + 72) = *(_QWORD *)(v2 + 6432);
            *(_QWORD *)(v3 + 88) = *(_QWORD *)(v2 + 10504);
            RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v3 + 8), &DestinationString, 0);
            NtfsPostSpecial(
              a1,
              *(_QWORD *)(a1 + 96),
              (__int64 (__fastcall *)(int))NtfsOnDiskFullWorker,
              (_QWORD *)v3,
              22);
            v3 = 0LL;
          }
        }
      }
    }
    else
    {
      v3 = 0LL;
    }
  }
  if ( v6 )
    ExReleasePushLockEx(*(_QWORD *)(a1 + 96) + 8296LL, 0LL);
  if ( v3 )
    ExFreePoolWithTag((PVOID)v3, 0);
}
