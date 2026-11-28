/*
 * XREFs of NtfsOnDiskFull @ 0x1C01FDFF4
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B230 (NtfsExtendedCompleteRequestInternal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsThrottle @ 0x1C0048C84 (NtfsThrottle.c)
 *     NtfsPostSpecial @ 0x1C0194B3C (NtfsPostSpecial.c)
 */

void __fastcall NtfsOnDiskFull(__int64 a1)
{
  __int64 *v2; // r14
  __int64 v3; // r15
  __int64 v4; // rdi
  PEPROCESS CurrentProcess; // rax
  const CHAR *ProcessImageFileName; // rax
  char v7; // [rsp+30h] [rbp-38h]
  _STRING DestinationString; // [rsp+40h] [rbp-28h] BYREF

  v7 = 0;
  DestinationString = 0LL;
  v2 = (__int64 *)(a1 + 96);
  v3 = *(_QWORD *)(a1 + 96);
  v4 = *(_QWORD *)(a1 + 480);
  if ( v4 )
  {
    if ( *(_DWORD *)v4 == 1 )
    {
      *(_QWORD *)(a1 + 480) = 0LL;
      if ( v3 )
      {
        CurrentProcess = IoGetCurrentProcess();
        ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(CurrentProcess);
        RtlInitString(&DestinationString, ProcessImageFileName);
        if ( (unsigned __int8)ExTryAcquirePushLockExclusiveEx(v3 + 8312, 0LL) )
        {
          v7 = 1;
          if ( NtfsThrottle(v3 + 8320, &DestinationString) )
          {
            ExReleasePushLockEx(v3 + 8312, 0LL);
            v7 = 0;
            _InterlockedIncrement64((volatile signed __int64 *)(v3 + 9024));
            *(_QWORD *)(v4 + 16) = v4 + 24;
            *(_WORD *)(v4 + 10) = 30;
            *(_QWORD *)(v4 + 56) = *(_QWORD *)(v3 + 304);
            *(_QWORD *)(v4 + 64) = *(_QWORD *)(v3 + 328);
            *(_QWORD *)(v4 + 72) = *(_QWORD *)(v3 + 6448);
            *(_QWORD *)(v4 + 88) = *(_QWORD *)(v3 + 10760);
            RtlAnsiStringToUnicodeString((PUNICODE_STRING)(v4 + 8), &DestinationString, 0);
            NtfsPostSpecial(a1, *v2, (__int64 (__fastcall *)(int))NtfsOnDiskFullWorker, (_QWORD *)v4, 22);
            v4 = 0LL;
          }
        }
      }
    }
    else
    {
      v4 = 0LL;
    }
  }
  if ( v7 )
    ExReleasePushLockEx(*v2 + 8312, 0LL);
  if ( v4 )
    ExFreePoolWithTag((PVOID)v4, 0);
}
