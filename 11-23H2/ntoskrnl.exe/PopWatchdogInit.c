/*
 * XREFs of PopWatchdogInit
 * Callers:
 *     PoInitSystem
 * Callees:
 *     PopAcquirePolicyLock
 *     PopReleasePolicyLock
 */

__int64 PopWatchdogInit()
{
  qword_140C39F78 = (__int64)&PopWatchdogList;
  PopWatchdogList = (__int64)&PopWatchdogList;
  PopWatchdogLock = 0LL;
  PopAcquirePolicyLock();
  *(_QWORD *)&stru_140C3D260.Header.Lock = 8LL;
  stru_140C3D260.Header.WaitListHead.Blink = &stru_140C3D260.Header.WaitListHead;
  stru_140C3D260.Header.WaitListHead.Flink = &stru_140C3D260.Header.WaitListHead;
  qword_140C3D238 = (__int64)PopPowerActionWatchdog;
  qword_140C3C9D8 = 0LL;
  qword_140C3D218 = 0LL;
  stru_140C3D260.DueTime.QuadPart = 0LL;
  stru_140C3D260.Period = 0;
  stru_140C3D260.Processor = 0;
  dword_140C3D220 = 275;
  qword_140C3D240 = 0LL;
  qword_140C3D258 = 0LL;
  qword_140C3D230 = 0LL;
  byte_140C3D2A0 = 1;
  return PopReleasePolicyLock();
}
