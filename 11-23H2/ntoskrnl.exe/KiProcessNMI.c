/*
 * XREFs of KiProcessNMI
 * Callers:
 *     KxNmiInterrupt
 * Callees:
 *     _guard_dispatch_icall
 *     HalHandleNMI
 *     KeInterlockedClearProcessorAffinityEx
 *     KeInterlockedSetProcessorAffinityEx
 *     KiCheckForFreezeExecution
 *     KiFlushCurrentRsb
 *     KxReleaseSpinLock
 *     KxTryToAcquireSpinLock
 */

char __fastcall KiProcessNMI(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int Number; // esi
  __int64 v6; // rdx
  __int64 (__fastcall *v7)(_QWORD, __int64); // rbx
  char v8; // di
  char v9; // al

  ((void (__fastcall *)(_QWORD))off_140C01D88[0])(0LL);
  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
  {
    KiFlushCurrentRsb();
  }
  _mm_lfence();
  LOBYTE(v4) = KiCheckForFreezeExecution(a1, a2);
  if ( !(_BYTE)v4 )
  {
    Number = KeGetCurrentPrcb()->Number;
    v4 = KeInterlockedSetProcessorAffinityEx((__int64)KiNmiInProgress, Number);
    if ( !v4 )
    {
      ((void (__fastcall *)(__int64))off_140C01D88[0])(1LL);
      v7 = (__int64 (__fastcall *)(_QWORD, __int64))KiNmiCallbackListHead;
      v8 = 0;
      if ( !KiNmiCallbackListHead )
      {
        goto LABEL_9;
      }
      do
      {
        LOBYTE(v6) = v8;
        v9 = (*((__int64 (__fastcall **)(_QWORD, __int64))v7 + 1))(*((_QWORD *)v7 + 2), v6);
        v7 = *(__int64 (__fastcall **)(_QWORD, __int64))v7;
        v8 |= v9;
      }
      while ( v7 );
      if ( !v8 )
      {
LABEL_9:
        while ( !KxTryToAcquireSpinLock((volatile signed __int32 *)&KiNMILock) )
        {
          do
          {
            KiCheckForFreezeExecution(a1, a2);
          }
          while ( KiNMILock );
        }
        _InterlockedCompareExchange(&KiBugCheckActive, 1, 0);
        HalHandleNMI();
        _InterlockedCompareExchange(&KiBugCheckActive, 0, 1);
        KxReleaseSpinLock(&KiNMILock);
      }
      LOBYTE(v4) = KeInterlockedClearProcessorAffinityEx((__int64)KiNmiInProgress, Number);
    }
  }
  return v4;
}
