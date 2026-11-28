/*
 * XREFs of ??1?$CHeapMemPtr@G@@QEAA@XZ @ 0x1801F0094
 * Callers:
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker_::_1_::dtor$0 @ 0x1802C6270 (_SystemSettings--WorkplaceHandlers--CEnrollmentRemoveProfileSetting--s_DeviceManagementWorker_--.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetOmadmValue_::_1_::dtor$0 @ 0x1802C62A6 (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetOmadmValue_--_1_--dtor$0.c)
 *     _SystemSettings::WorkplaceHandlers::CEnrollmentHelper::GetStringByNodePath_::_1_::dtor$7 @ 0x1802C62DC (_SystemSettings--WorkplaceHandlers--CEnrollmentHelper--GetStringByNodePath_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 CHeapMemPtr<unsigned short>::~CHeapMemPtr<unsigned short>()
{
  return CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release();
}
