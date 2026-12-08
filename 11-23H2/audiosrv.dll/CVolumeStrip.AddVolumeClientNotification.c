/*
 * XREFs of ?AddVolumeClientNotification@CVolumeStrip@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddInterface@?$CLockedList@VCMasterVolumeNotificationProcess@@$00$0A@@@QEAAJVCMasterVolumeNotificationProcess@@@Z
 *     WPP_SF_qD
 */

__int64 __fastcall CVolumeStrip::AddVolumeClientNotification(CVolumeStrip *this, int a2)
{
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qD(
      WPP_GLOBAL_Control->Logger,
      0x10u,
      (__int64)&WPP_3a53c1b98d243e7fdf5f1bbdfd5ff184_Traceguids,
      (char *)this - 8,
      a2);
  }
  return CLockedList<CMasterVolumeNotificationProcess,1,0>::AddInterface((LPCRITICAL_SECTION)((char *)this + 16), a2);
}
