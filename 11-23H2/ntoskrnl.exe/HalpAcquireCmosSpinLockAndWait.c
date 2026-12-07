/*
 * XREFs of HalpAcquireCmosSpinLockAndWait
 * Callers:
 *     HalpReadCmosTime
 *     HalpSetWakeAlarm
 *     HalpWriteCmosTime
 * Callees:
 *     HalpAcquireCmosSpinLock
 */

char __fastcall HalpAcquireCmosSpinLockAndWait(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  int v5; // ebx
  char result; // al

  HalpAcquireCmosSpinLock(a1, a2, a3);
  v5 = 0;
  while ( 1 )
  {
    __outbyte(0x70u, 0xAu);
    result = __inbyte(0x71u);
    if ( result >= 0 )
    {
      break;
    }
    if ( ++v5 == 100 )
    {
      LOBYTE(v3) = HalpSystemHardwareLockInterruptsEnabled;
      _InterlockedExchange(&HalpSystemHardwareLock, -1);
      v5 = 0;
      if ( HalpSystemHardwareLockInterruptsEnabled )
      {
        _enable();
      }
      HalpAcquireCmosSpinLock(v3, 113LL, v4);
    }
  }
  return result;
}
