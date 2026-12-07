/*
 * XREFs of ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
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
 *     <none>
 */

void __fastcall RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(unsigned __int64 **this)
{
  unsigned __int64 *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    v2[1] = 0LL;
    ExReleasePushLockExclusiveEx(v2, 0);
    KeLeaveCriticalRegion();
    *this = 0LL;
  }
}
