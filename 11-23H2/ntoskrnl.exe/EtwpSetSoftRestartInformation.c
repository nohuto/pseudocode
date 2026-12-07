/*
 * XREFs of EtwpSetSoftRestartInformation
 * Callers:
 *     EtwSetPerformanceTraceInformation
 * Callees:
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpCancelMemoryPreservation
 *     EtwpCaptureString
 *     EtwpCheckLoggerControlAccess
 *     EtwpPreserveLogger
 *     EtwpReleaseLoggerContext
 *     ExAllocatePool2
 *     KeLeaveCriticalRegionThread
 *     PsIsCurrentThreadInServerSilo
 *     RtlFreeUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall EtwpSetSoftRestartInformation(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  unsigned int v5; // edx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v7; // rax
  __int64 v8; // rsi
  int v9; // ebx
  UNICODE_STRING *v10; // rdi
  UNICODE_STRING *Pool2; // rax
  char v12; // [rsp+20h] [rbp-48h]
  UNICODE_STRING DestinationString; // [rsp+28h] [rbp-40h] BYREF
  __int128 v14; // [rsp+38h] [rbp-30h] BYREF

  DestinationString = 0LL;
  v14 = 0LL;
  if ( !EtwpKsrCallbackObject || PsIsCurrentThreadInServerSilo() )
  {
    return 3221225659LL;
  }
  if ( a2 < 0x18 )
  {
    return 3221225485LL;
  }
  RtlInitUnicodeString(&DestinationString, 0LL);
  *((_QWORD *)&v14 + 1) = a1 + 18;
  LOWORD(v14) = a2 - 18;
  WORD1(v14) = a2 - 18;
  if ( (_WORD)a2 == 18 || (result = EtwpCaptureString((unsigned __int16 *)&v14, &DestinationString), (int)result >= 0) )
  {
    v12 = *(_BYTE *)(a1 + 16);
    v5 = (unsigned __int16)*(_QWORD *)(a1 + 8);
    if ( v5 == 0xFFFF )
    {
      v5 = *(unsigned __int8 *)(EtwpHostSiloState + 4232);
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v7 = EtwpAcquireLoggerContextByLoggerId(EtwpHostSiloState, v5, 1);
    v8 = (__int64)v7;
    if ( !v7 )
    {
      v9 = -1073741162;
      goto LABEL_32;
    }
    v9 = EtwpCheckLoggerControlAccess(0x80u, (__int64)v7);
    if ( v9 >= 0 )
    {
      v10 = *(UNICODE_STRING **)(v8 + 1088);
      if ( !v12 )
      {
        if ( v10 && LOBYTE(v10[2].Length) )
        {
          EtwpCancelMemoryPreservation(v8);
          RtlFreeUnicodeString(v10 + 1);
          LOBYTE(v10[2].Length) = 0;
          v9 = 0;
        }
        else
        {
          v9 = -1073741054;
        }
        goto LABEL_32;
      }
      if ( !v10 )
      {
        Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'KwtE');
        v10 = Pool2;
        if ( !Pool2 )
        {
          v9 = -1073741801;
          goto LABEL_32;
        }
        *(_QWORD *)(v8 + 1088) = Pool2;
      }
      if ( LOBYTE(v10[2].Length) )
      {
        v9 = -1073741053;
      }
      else if ( DestinationString.Length )
      {
        if ( (*(_DWORD *)(v8 + 12) & 0x400) == 0 || *(_DWORD *)(v8 + 300) == 1 || (*(_DWORD *)(v8 + 4) & 0xFFF) != 0 )
        {
          v9 = -1073741637;
        }
        else
        {
          v10[1] = DestinationString;
          DestinationString.Buffer = 0LL;
          LOBYTE(v10[2].Length) = 1;
          v9 = 0;
          if ( EtwpKsrPrepared )
          {
            v9 = EtwpPreserveLogger(v8);
            if ( v9 < 0 )
            {
              LOBYTE(v10[2].Length) = 0;
              RtlFreeUnicodeString(v10 + 1);
            }
          }
        }
      }
      else
      {
        v9 = -1073741672;
      }
    }
LABEL_32:
    if ( v8 )
    {
      EtwpReleaseLoggerContext((unsigned int *)v8, 1);
    }
    RtlFreeUnicodeString(&DestinationString);
    KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
    return (unsigned int)v9;
  }
  return result;
}
