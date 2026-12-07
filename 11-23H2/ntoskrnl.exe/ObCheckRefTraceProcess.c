/*
 * XREFs of ObCheckRefTraceProcess
 * Callers:
 *     PspInsertProcess
 * Callees:
 *     ExAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KiCheckForKernelApcDelivery
 *     PsGetProcessImageFileName
 *     RtlAnsiStringToUnicodeString
 *     RtlFreeUnicodeString
 *     RtlInitAnsiString
 *     RtlPrefixUnicodeString
 */

NTSTATUS __fastcall ObCheckRefTraceProcess(__int64 a1)
{
  NTSTATUS result; // eax
  const char *ProcessImageFileName; // rax
  struct _KTHREAD *CurrentThread; // rax
  struct _KTHREAD *v5; // rax
  STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-18h] BYREF

  DestinationString = 0LL;
  String1 = 0LL;
  if ( (ObpTraceFlags & 0x20) == 0 )
  {
    return 0;
  }
  ProcessImageFileName = (const char *)PsGetProcessImageFileName(a1);
  RtlInitAnsiString(&DestinationString, ProcessImageFileName);
  if ( !DestinationString.Length )
  {
    return 0;
  }
  result = RtlAnsiStringToUnicodeString(&String1, &DestinationString, 1u);
  if ( result >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    ExAcquirePushLockExclusiveEx(&ObpStackTraceLock, 0);
    if ( (ObpTraceFlags & 0x20) != 0 && RtlPrefixUnicodeString(&String1, ObpTraceProcessName, 1u) )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 1120), 0x200u);
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ObpStackTraceLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&ObpStackTraceLock);
    }
    KeAbPostRelease((ULONG_PTR)&ObpStackTraceLock);
    v5 = KeGetCurrentThread();
    if ( v5->SpecialApcDisable++ == -1
      && ($BE8551F3C114A96E87D3A3CCB9AD3082 *)v5->ApcState.ApcListHead[0].Flink != &v5->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    RtlFreeUnicodeString(&String1);
    return 0;
  }
  return result;
}
