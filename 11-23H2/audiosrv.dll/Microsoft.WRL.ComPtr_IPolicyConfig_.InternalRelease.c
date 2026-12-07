/*
 * XREFs of ?InternalRelease@?$ComPtr@UIPolicyConfig@@@WRL@Microsoft@@IEAAKXZ
 * Callers:
 *     ??$Initialize@USecurityPolicyEveryoneLocal@ServiceModuleBase@Internal@Windows@@$01UDefaultServerDescriptor@34@@ServiceModuleBase@Internal@Windows@@QEAAJEEEEPEAXK@Z
 *     ??1?$ComPtr@UIPackageCatalog@ApplicationModel@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1AtmosCheck@@UEAA@XZ
 *     ??1ServiceModuleBase@Internal@Windows@@QEAA@XZ
 *     ??1SpatialAudioDevicePropertyWriter@@UEAA@XZ
 *     ??1SpatialAudioIO@@UEAA@XZ
 *     ??4?$ComPtr@VCPolicyConfig@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ??_GCAudioResourceManager@@UEAAPEAXI@Z
 *     ??_GSpatialAudioDeviceStateReader@@UEAAPEAXI@Z
 *     ?GetExtendedProperties@CCompositeSystemEffect@@UEAAJPEAW4EXTENDED_APO_FLAGS@@@Z
 *     ?Initialize@SpatialAudioIO@@QEAAJPEBGPEAUIPropertyStore@@@Z
 *     ?RegisterAppDeploymentNotifications@AtmosCheck@@AEAAJXZ
 *     ?RuntimeClassInitialize@CAudioResourceManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@SpatialAudioDevicePropertyWriter@@QEAAJPEBGPEAUIPropertyStore@@@Z
 *     ?Uninitialize@ServiceModuleBase@Internal@Windows@@QEAAJXZ
 *     ?UnregisterAppDeploymentNotifications@AtmosCheck@@AEAAJXZ
 *     ?VAD_AudiosrvServiceStart@CAudioSrv@@AEAAJXZ
 *     ?VAD_AudiosrvServiceStop@CAudioSrv@@AEAAJXZ
 *     _dynamic_atexit_destructor_for__g_PolicyConfig__
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IPolicyConfig>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
