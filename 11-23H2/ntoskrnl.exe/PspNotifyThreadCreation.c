/*
 * XREFs of PspNotifyThreadCreation
 * Callers:
 *     PspSecureThreadStartup
 *     PspUserThreadStartup
 * Callees:
 *     DbgkCreateThread
 *     ExGenRandom
 *     KeQueryPerformanceCounter
 *     KeQuerySystemTimePrecise
 *     PfProcessCreateNotification
 */

__int64 __fastcall PspNotifyThreadCreation(_QWORD *a1)
{
  ULONG_PTR v1; // rbx
  struct _KPRCB *CurrentPrcb; // rdi
  ULONG LowPart; // ebx
  int v5; // r8d
  unsigned __int64 v6; // rax
  LARGE_INTEGER CurrentTime; // [rsp+30h] [rbp+8h] BYREF

  CurrentTime.QuadPart = 0LL;
  v1 = a1[68];
  DbgkCreateThread(a1);
  if ( (*(_DWORD *)(v1 + 1124) & 0x80000) == 0
    && !_interlockedbittestandset((volatile signed __int32 *)(v1 + 1124), 0x13u) )
  {
    PfProcessCreateNotification(v1, *(_QWORD *)(v1 + 1304));
  }
  while ( !SharedUserData.Cookie )
  {
    KeQuerySystemTimePrecise(&CurrentTime);
    CurrentPrcb = KeGetCurrentPrcb();
    LowPart = KeQueryPerformanceCounter(0LL).LowPart;
    v5 = ExGenRandom(1);
    v6 = __rdtsc();
    _InterlockedCompareExchange(
      (volatile signed __int32 *)(MmWriteableSharedUserData + 816),
      CurrentTime.LowPart ^ CurrentTime.HighPart ^ LowPart ^ v6 ^ v5 ^ CurrentPrcb->MmPageFaultCount ^ CurrentPrcb->InterruptCount ^ CurrentPrcb->InterruptTime,
      0);
  }
  return 0LL;
}
