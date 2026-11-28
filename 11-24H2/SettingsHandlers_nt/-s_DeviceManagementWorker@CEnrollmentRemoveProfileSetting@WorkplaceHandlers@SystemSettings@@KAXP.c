/*
 * XREFs of ?s_DeviceManagementWorker@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@KAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1801F4690
 * Callers:
 *     <none>
 * Callees:
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x1801F1710 (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ @ 0x1801F397C (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ.c)
 *     McTemplateU0qq_EventWriteTransfer @ 0x1801F4744 (McTemplateU0qq_EventWriteTransfer.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_WORK a3)
{
  unsigned int v3; // eax
  __int64 v4; // rcx
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v3 = SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::DisableManagement((const unsigned __int16 *)a2);
  if ( (Microsoft_Windows_SystemSettingsThresholdEnableBits & 0x10) != 0 )
    McTemplateU0qq_EventWriteTransfer(v4, &CorpDeviceUnmanagementResult, v3);
  CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v5);
}
