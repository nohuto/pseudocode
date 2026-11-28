/*
 * XREFs of ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1800A5D58
 * Callers:
 *     GetAssignedAccessTypeForUser_0 @ 0x18003C944 (GetAssignedAccessTypeForUser_0.c)
 *     GetLocaleFromCondition @ 0x18011B20C (GetLocaleFromCondition.c)
 *     CoCreateInstanceAsSystem @ 0x18011C900 (CoCreateInstanceAsSystem.c)
 *     ??1CProtocolActivatedEventArgs@@EEAA@XZ @ 0x180156B40 (--1CProtocolActivatedEventArgs@@EEAA@XZ.c)
 *     ?TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@UWindowId@WindowManagement@ApplicationModel@34@AEBU_GUID@@PEAPEAX@Z @ 0x1801E1674 (-TryActivateContractExtensionInternal@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRIN.c)
 *     ?TryActivateInstance@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAPEAUIInspectable@@@Z @ 0x1801E2ED0 (-TryActivateInstance@ContactCardExperienceContractRedirector@@UEAAJPEAUHSTRING__@@PEAUIActivatio.c)
 *     ?TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFactoryContractRedirectorContext@Contracts@Foundation@Internal@Windows@@PEAG_K@Z @ 0x1801E2FEC (-TryFindExtension@ContactCardExperienceContractRedirector@@AEAAJPEAUHSTRING__@@PEAUIActivationFa.c)
 *     Windows::Internal::AssignedAccess::AssignedAccessConfigurationHelper::FindUserInfoIf__lambda_661bc23c674c805837064d315685ee67___ @ 0x1803EC368 (Windows--Internal--AssignedAccess--AssignedAccessConfigurationHelper--FindUserInfoIf__lambda_661.c)
 *     ?GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x1803EC674 (-GetAssignedAccessTypeForUserWithGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEB.c)
 *     ?GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJPEBGPEAW4AssignedAccessType@234@@Z @ 0x1803EC79C (-GetAssignedAccessTypeForUserWithoutGroup@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJ.c)
 *     ?ManageEndpoints@CEndpointManager@@QEAAJXZ @ 0x1803EFF18 (-ManageEndpoints@CEndpointManager@@QEAAJXZ.c)
 *     ?OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z @ 0x1803F0090 (-OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z.c)
 *     ?OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z @ 0x1803F01A0 (-OnDeviceRemoved@CEndpointManager@@EEAAJPEBG@Z.c)
 *     ?CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z @ 0x1803F50C8 (-CreateIconFromImagePathWithWIC@@YAJPEAUIWICImagingFactory@@PEBGI_NPEAPEAUHICON__@@@Z.c)
 *     ?GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z @ 0x18043CA48 (-GetTaskSchedulerTask@@YAJPEAUITaskService@@PEBGPEAPEAUIRegisteredTask@@@Z.c)
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18043CEE8 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 *     ConnectToTaskScheduler @ 0x18043D904 (ConnectToTaskScheduler.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
