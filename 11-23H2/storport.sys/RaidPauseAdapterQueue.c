/*
 * XREFs of RaidPauseAdapterQueue
 * Callers:
 *     RaidAdapterDeviceReset
 *     RaidAdapterPowerDownDevice
 *     RaidAdapterResetBus
 *     RaidAdapterSendSrbIoControlSynchronously
 *     RaidAdapterSendSrbProtocolCommandSynchronously
 *     RaidAdapterStopDeviceIrp
 *     RaUnitStartResetIo
 *     StorPortAdapterIdleCondition
 *     StorPortCompleteRequest
 *     StorPortPause
 *     StorSendMFNDCommand
 * Callees:
 *     DbgLogRequest
 */

__int64 __fastcall RaidPauseAdapterQueue(__int64 a1)
{
  signed __int32 v1; // ebx
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v1 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 924));
  if ( (qword_1C0093468 & 0x200) != 0 )
  {
    DbgLogRequest(a1, 6, retaddr, v1, a1, *(unsigned int *)(a1 + 56), 0LL);
  }
  return (unsigned int)v1;
}
