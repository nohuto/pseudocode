/*
 * XREFs of ??1CCriticalSection@ATL@@QEAA@XZ
 * Callers:
 *     _CAPOProcessingHost::CAPOProcessingHost_::_1_::dtor$2
 *     _CAPOProcessingHost::CAPOProcessingHost_::_1_::dtor$4
 *     _CAPOProcessingHost::CAPOProcessingHost_::_1_::dtor$6
 *     _CAPOProcessingHost::CAPOProcessingHost_::_1_::dtor$9
 *     _CAudioProcessor::CAudioProcessor_::_1_::dtor$1
 *     _CAudioPump::CAudioPump_::_1_::dtor$3
 *     _CAudioPump::CAudioPump_::_1_::dtor$4
 *     _CCrossProcessBaseEndpoint::CCrossProcessBaseEndpoint_::_1_::dtor$0
 *     _CDeviceGraphObjectCache::CDeviceGraphObjectCache_::_1_::dtor$1
 *     _CRTThreadManager::CRTThreadManager_::_1_::dtor$2
 *     _CSpatialCrossProcessBaseEndpoint::CSpatialCrossProcessBaseEndpoint_::_1_::dtor$0
 *     _CSpatialCrossProcessBaseEndpoint::CSpatialCrossProcessBaseEndpoint_::_1_::dtor$3
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall ATL::CCriticalSection::~CCriticalSection(LPCRITICAL_SECTION lpCriticalSection)
{
  DeleteCriticalSection(lpCriticalSection);
}
