/*
 * XREFs of ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ?CreateConnection@CDeviceGraphObjectCache@@UEAAJPEAUAPO_CONNECTION_DESCRIPTOR@@PEA_K@Z
 *     ?ReleaseAPO@CDeviceGraphObjectCache@@UEAAJPEAUIAudioProcessingObject@@@Z
 *     ?ReleaseConnection@CDeviceGraphObjectCache@@UEAAJ_K@Z
 *     ?RemoveAPOInputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     ?RemoveAPOOutputConnection@CAudioProcessor@@UEAAJ_KPEAUIAudioProcessingObject@@0@Z
 *     __lambda_89f25345d625e50d879fcb99a1803143_::operator()_::_1_::dtor$7
 *     _CAudioProcessor::ActivateAPO_::_1_::dtor$1
 *     _CAudioProcessor::AddAPOOutputConnection_::_1_::dtor$3
 *     _CAudioProcessor::CancelGraphChanges_::_1_::dtor$0
 *     _CAudioProcessor::CommitGraphChanges_::_1_::dtor$1
 *     _CAudioProcessor::DeactivateAPO_::_1_::dtor$1
 *     _CSpatialCrossProcessBaseEndpoint::CheckResourceLimits_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(
        _RTL_CRITICAL_SECTION **this)
{
  _RTL_CRITICAL_SECTION *v2; // rcx

  v2 = *this;
  if ( v2 )
  {
    LeaveCriticalSection(v2);
    *this = 0LL;
  }
}
