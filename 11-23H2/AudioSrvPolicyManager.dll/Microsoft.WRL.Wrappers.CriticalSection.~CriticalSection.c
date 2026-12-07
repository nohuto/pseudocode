/*
 * XREFs of ??1CriticalSection@Wrappers@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     _ApplicationSpecificEndpointInfo::ApplicationSpecificEndpointInfo_::_1_::dtor$1
 *     _CApplication::CApplication_::_1_::dtor$10
 *     _CApplication::CApplication_::_1_::dtor$11
 *     _CApplication::CApplication_::_1_::dtor$2
 *     _CApplication::CApplication_::_1_::dtor$5
 *     _CApplication::CApplication_::_1_::dtor$6
 *     _CApplication::CApplication_::_1_::dtor$7
 *     _CApplication::CApplication_::_1_::dtor$8
 *     _CApplication::CApplication_::_1_::dtor$9
 *     _CDuckingManager::CDuckingManager_::_1_::dtor$1
 *     _CDuckingManager::CDuckingManager_::_1_::dtor$4
 *     _CEndpointVolumeStateManager::CEndpointVolumeStateManager_::_1_::dtor$1
 *     _CProcess::CProcess_::_1_::dtor$1
 *     _CStreamClassPolicyGains::CStreamClassPolicyGains_::_1_::dtor$0
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall Microsoft::WRL::Wrappers::CriticalSection::~CriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
