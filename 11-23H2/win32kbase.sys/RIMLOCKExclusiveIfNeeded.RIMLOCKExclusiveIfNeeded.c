/*
 * XREFs of ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 * Callers:
 *     RawInputManagerObjectDelete
 *     RIMAllocateAndLinkHidTLCInfo
 *     RIMCreateHidDesc
 *     RIMDeviceIoControl
 *     RIMEndAllActiveContacts
 *     RIMFreeHidTLCInfo
 *     RIMIDECreateHIDDesc
 *     rimObsStartStopDeviceRead
 *     RIMRemoveFromActiveDevices
 *     RIMTransformCoordinatesFromDigitizer
 *     RIMTransformDimensionFromDigitizer
 *     RIMVirtCreateHidDesc
 * Callees:
 *     RIMLockExclusive
 */

RIMLOCKExclusiveIfNeeded *__fastcall RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded(
        RIMLOCKExclusiveIfNeeded *this,
        struct RIMLOCK *a2)
{
  *(_QWORD *)this = 0LL;
  if ( *((struct _KTHREAD **)a2 + 1) != KeGetCurrentThread() )
  {
    *(_QWORD *)this = a2;
    RIMLockExclusive((PULONG_PTR)a2);
  }
  return this;
}
