/*
 * XREFs of VfPacketFree
 * Callers:
 *     ViPacketNotificationCallback
 * Callees:
 *     ExFreePoolWithTag
 *     ExFreeToNPagedLookasideList
 *     IovIsDisabledWithoutReboot
 *     VfIrpDatabaseUninitialize
 */

void __fastcall VfPacketFree(_QWORD *Entry)
{
  void *v2; // rcx

  v2 = (void *)Entry[28];
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 'mdlV');
  }
  ExFreeToNPagedLookasideList(&ViPacketLookaside, Entry);
  if ( !_InterlockedDecrement(&ViPacketCount) && IovIsDisabledWithoutReboot() )
  {
    VfIrpDatabaseUninitialize();
  }
}
