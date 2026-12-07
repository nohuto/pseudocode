/*
 * XREFs of LdrpCallTlsInitializers
 * Callers:
 *     LdrpInitializeNode
 *     LdrpInitializeProcess
 *     LdrpInitializeThread
 *     LdrpProcessDetachNode
 *     LdrShutdownProcess
 *     LdrShutdownThread
 * Callees:
 *     LdrpCallInitRoutine
 *     LdrpFindTlsEntry
 *     LdrpLogInternal
 *     RtlAcquireSRWLockShared
 *     RtlReleaseSRWLockShared
 *     RtlReportException
 */

void __fastcall LdrpCallTlsInitializers(unsigned int a1, __int64 *a2)
{
  _UNKNOWN **TlsEntry; // rbx
  __int64 *v5; // rbx
  __int64 v6; // rdi

  RtlAcquireSRWLockShared(&LdrpTlsLock);
  TlsEntry = LdrpFindTlsEntry(a2);
  RtlReleaseSRWLockShared(&LdrpTlsLock);
  if ( TlsEntry )
  {
    v5 = (__int64 *)TlsEntry[5];
    if ( v5 )
    {
      while ( 1 )
      {
        v6 = *v5;
        if ( !*v5 )
        {
          break;
        }
        ++v5;
        LdrpLogInternal(
          (__int64)"minkernel\\ntdll\\ldrtls.c",
          1180LL,
          "LdrpCallTlsInitializers",
          2,
          "Calling TLS callback %p for DLL \"%wZ\" at %p\n",
          v6,
          a2 + 9,
          a2[6]);
        LdrpCallInitRoutine((__int64 (__fastcall *)(__int64, _QWORD, __int64))ImageTlsCallbackCaller, a2[6], a1, v6);
      }
    }
  }
}
