/*
 * XREFs of LpcSendWaitReceivePort
 * Callers:
 *     DbgkpSendApiMessageLpc
 *     ExpRaiseHardError
 *     IopSendMessageToTrackService
 * Callees:
 *     AlpcpProcessSynchronousRequest
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall LpcSendWaitReceivePort(
        __int64 a1,
        int a2,
        __m256i *a3,
        unsigned __int64 a4,
        unsigned __int64 *a5,
        LARGE_INTEGER *a6)
{
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v7; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = AlpcpProcessSynchronousRequest(a1, a2 | 2u, a3, 0LL, a4, a5, 0LL, a6, 0);
  if ( v7 == -1073740029 )
  {
    v7 = -1073741769;
  }
  else if ( v7 == -1073740031 )
  {
    v7 = -1073741229;
  }
  KeLeaveCriticalRegion();
  return v7;
}
