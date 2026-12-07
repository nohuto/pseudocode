/*
 * XREFs of ?LeaveHardwareProtectionTeardown@CDeviceManager@@QEAAXXZ
 * Callers:
 *     ?Partition_ForceRender@CComposition@@AEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_FORCERENDER@@@Z
 * Callees:
 *     ??1?$CGuard@VCCriticalSection@@@@QEAA@XZ
 *     McTemplateU0q_EventWriteTransfer
 */

void __fastcall CDeviceManager::LeaveHardwareProtectionTeardown(CDeviceManager *this)
{
  _RTL_CRITICAL_SECTION *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = &CriticalSection;
  EnterCriticalSection(&CriticalSection);
  byte_1803EA150 = 0;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_HW_PROTECTION_TEMPDISABLE,
      0LL);
  }
  CGuard<CCriticalSection>::~CGuard<CCriticalSection>(&v1);
}
