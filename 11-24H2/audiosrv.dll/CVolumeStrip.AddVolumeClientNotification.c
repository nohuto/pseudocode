/*
 * XREFs of ?AddVolumeClientNotification@CVolumeStrip@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInterface@?$CLockedList_UniqueValuesOnly@VCMasterVolumeNotificationProcess@@$0A@@@QEAAJVCMasterVolumeNotificationProcess@@@Z
 */

__int64 __fastcall CVolumeStrip::AddVolumeClientNotification(CVolumeStrip *this, unsigned int a2)
{
  return CLockedList_UniqueValuesOnly<CMasterVolumeNotificationProcess,0>::AddInterface(
           (LPCRITICAL_SECTION)((char *)this + 16),
           a2);
}
