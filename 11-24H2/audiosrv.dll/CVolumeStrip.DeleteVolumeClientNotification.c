/*
 * XREFs of ?DeleteVolumeClientNotification@CVolumeStrip@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveInterface@?$CLockedList_UniqueValuesOnly@VCMasterVolumeNotificationProcess@@$0A@@@QEAAJVCMasterVolumeNotificationProcess@@@Z
 */

__int64 __fastcall CVolumeStrip::DeleteVolumeClientNotification(CVolumeStrip *this, int a2)
{
  return CLockedList_UniqueValuesOnly<CMasterVolumeNotificationProcess,0>::RemoveInterface(
           (LPCRITICAL_SECTION)((char *)this + 16),
           a2);
}
