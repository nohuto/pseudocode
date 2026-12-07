/*
 * XREFs of ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ
 *     McTemplateU0qq_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WORK Work)
{
  int v3; // eax
  __int64 v4; // rcx
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = Context;
  v3 = SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement((const unsigned __int16 *)Context);
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
  {
    McTemplateU0qq_EventWriteTransfer(v4, &CorpDeviceUnmanagementResult, v3);
  }
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v5);
}
