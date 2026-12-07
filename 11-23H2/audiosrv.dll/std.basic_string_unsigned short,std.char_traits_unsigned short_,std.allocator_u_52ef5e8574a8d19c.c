/*
 * XREFs of ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 * Callers:
 *     _AtmosCheck::CheckInstalledAppServicesAvailable_::_1_::dtor$1
 *     _AtmosCheck::EnableAllSpatialCapabilities_::_1_::dtor$1
 *     _AtmosCheck::GetCurrentEndpointsUnderLock_::_1_::dtor$1
 *     _AtmosCheck::GetEndpointExtendedSpatialLicenseInfo_::_1_::dtor$3
 *     _AtmosCheck::GetLicenseStatusForEndpointId_::_1_::dtor$2
 *     _AtmosCheck::IsLogLicenseResult_::_1_::dtor$1
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$109
 *     _AtmosCheck::PerformLicenseCheckInternalLegacy_::_1_::dtor$114
 *     _AtmosCheck::QueryLicenseForSpatialSubtypeAndEndpoint_::_1_::dtor$10
 *     _AtmosCheck::QueryLicenseForSpatialSubtypeAndEndpoint_::_1_::dtor$2
 *     _AtmosCheck::UpdateEndpointUnderLock_::_1_::dtor$1
 *     _AtmosCheck::UpdateLicenseMapForAllEndpoints_::_1_::dtor$4
 *     _case_insensitive_hash::operator()_::_1_::dtor$0
 *     _CConstraintModel::Initialize_::_1_::dtor$7
 *     _CMonitorManager::CaptureMonitor::CaptureMonitor_::_1_::dtor$2
 *     _CPlaybackNotifier::UpdateAudioPlaybackStatus_::_1_::dtor$0
 *     _CSharedStreamGroupProxy::RegisterForLoopbackEndpointChangeNotifications_::_1_::dtor$1
 *     _GetCurrentLoopbackEndpointIdInternal_::_1_::dtor$0
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

__int64 __fastcall std::wstring::~wstring(__int64 a1)
{
  unsigned __int64 v1; // rdx
  void *v3; // rcx
  __int64 result; // rax
  unsigned __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  void *v6; // [rsp+38h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 >= 8 )
  {
    v3 = *(void **)a1;
    v5 = 2 * v1 + 2;
    v6 = v3;
    if ( v5 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v6, &v5);
      v3 = v6;
    }
    operator delete(v3);
  }
  result = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  return result;
}
