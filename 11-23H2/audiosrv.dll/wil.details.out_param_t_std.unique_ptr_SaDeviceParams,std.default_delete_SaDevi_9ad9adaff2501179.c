/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@USaDeviceParams@@U?$default_delete@USaDeviceParams@@@std@@@std@@@details@wil@@QEAA@XZ
 * Callers:
 *     _CAudioResourceManager::CreateInternalLoopbackStream_::_1_::dtor$16
 *     _CAudioResourceManager::CreateInternalLoopbackStream_::_1_::dtor$19
 *     _CBtAudioResourceManagerBase::CreatePrimaryProfileRenderSaDeviceWithDefaultParameters_::_1_::dtor$1
 *     _CBtAudioResourceManagerBase::CreateSecondaryProfileRenderSaDeviceWithDefaultParameters_::_1_::dtor$2
 *     _CBtAudioResourceManagerBase::FreePrimaryProfileRenderSaDevicesAndSaveDisplacedStreamGroups_::_1_::dtor$7
 *     _CBtLeAudioResourceManager::ReleaseSaDevices_::_1_::dtor$7
 * Callees:
 *     ??_GSaDeviceParams@@QEAAPEAXI@Z
 */

LPVOID *__fastcall wil::details::out_param_t<std::unique_ptr<SaDeviceParams>>::~out_param_t<std::unique_ptr<SaDeviceParams>>(
        __int64 a1)
{
  LPVOID *result; // rax
  LPVOID *v2; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    result = *(LPVOID **)(a1 + 8);
    v2 = **(LPVOID ***)a1;
    **(_QWORD **)a1 = result;
    if ( v2 )
    {
      return SaDeviceParams::`scalar deleting destructor'(v2);
    }
  }
  return result;
}
