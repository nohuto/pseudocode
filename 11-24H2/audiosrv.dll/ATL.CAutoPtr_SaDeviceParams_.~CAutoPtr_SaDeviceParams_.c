/*
 * XREFs of ??1?$CAutoPtr@USaDeviceParams@@@ATL@@QEAA@XZ
 * Callers:
 *     _CAudioResourceManager::GetSaDeviceForSharedStream_::_1_::dtor$6
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$7
 *     _CAudioResourceManager::SwitchStreamGroupsToNewSaDevice_::_1_::dtor$1
 *     _CAudioResourceManager::SwitchStreamGroupsToNewSaDevice_::_1_::dtor$2
 *     _CloneSaDeviceParams_::_1_::dtor$0
 *     _CSaDeviceProxy::_CSaDeviceProxy_::_1_::dtor$1
 *     _DeriveSaDeviceParametersForStream_::_1_::dtor$0
 * Callees:
 *     ??_GSaDeviceParams@@QEAAPEAXI@Z
 */

SaDeviceParams *__fastcall ATL::CAutoPtr<SaDeviceParams>::~CAutoPtr<SaDeviceParams>(SaDeviceParams **a1)
{
  SaDeviceParams *v2; // rcx
  SaDeviceParams *result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = SaDeviceParams::`scalar deleting destructor'(v2);
  }
  *a1 = 0LL;
  return result;
}
