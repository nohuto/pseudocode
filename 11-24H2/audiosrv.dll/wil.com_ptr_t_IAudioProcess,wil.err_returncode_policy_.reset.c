/*
 * XREFs of ?reset@?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 * Callers:
 *     ?AbortStartStream@CVADServer@@UEAAJXZ
 *     ?AddRule@DynamicAudioEndpointManager@@QEAAJPEAXPEAU_DynamicRoutingRule@@PEA_J@Z
 *     ?AddStream@CAudioSession@@UEAAJPEAVCAudioStream@@@Z
 *     ?AudioServerInitialize_Internal@@YAJPEAXPEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@PEAPEAX@Z
 *     ?DestroyStream@CAudioResourceManager@@UEAAJPEAUIAudioStreamInfo@@@Z
 *     ?GetRule@DynamicAudioEndpointManager@@QEAAJPEAX_JPEAU_DynamicRoutingRule@@@Z
 *     ?HandleAppVolumePolicyChange@CSpatialAudioResourceManager@Sarm@@AEAAXK@Z
 *     ?Initialize@CStreamResource@Sarm@@QEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEAU__POSITION@@PEBUSPATIAL_STREAM_PROPERTIES@@PEAVCEndpointResourcePool@2@@Z
 *     ?NotifyStreamSuspensionStateChanged@CAudioSession@@UEAAJPEAVCAudioStream@@_N@Z
 *     ?OnRuleOperation@DynamicAudioEndpointManager@@AEAAXPEBGW4RuleOperation@@QEAY05_NK@Z
 *     ?OnStreamConnectedToSaDevice@CSpatialAudioResourceManager@Sarm@@UEAAJPEAUIAudioStreamInfo@@KPEBU_GUID@@PEBUSPATIAL_STREAM_PROPERTIES@@@Z
 *     ?PreStartStream@CVADServer@@UEAAJXZ
 *     ?RegisterForApplicationPolicyChanges@CSpatialAudioResourceManager@Sarm@@AEAAJPEAVCStreamResource@2@@Z
 *     ?RemoveRule@DynamicAudioEndpointManager@@QEAAJPEAX_J@Z
 *     ?RequiresDeferredPoNotificationHandling@CVADServer@@QEAA_NXZ
 *     ?RpcBeginDialogSession@@YAJPEBGPEAPEAVDialogSession@@@Z
 *     ?SetDuckingOptionsForCurrentStream@CVADServer@@QEAAJ_N@Z
 *     ?SetEchoCancellationRenderEndpoint@CVADServer@@UEAAJ_KPEBG@Z
 *     ?StartStream_Internal@CVADServer@@IEAAJXZ
 *     ?StopStream_Internal@CVADServer@@IEAAJXZ
 *     ?UnregisterForApplicationPolicyChanges@CSpatialAudioResourceManager@Sarm@@AEAAXPEAVCStreamResource@2@@Z
 *     ?UpdateRule@DynamicAudioEndpointManager@@QEAAJPEAX_JPEAU_DynamicRoutingRule@@@Z
 *     asm_GetApplicationSubmixContext
 *     asm_GetApplicationSubmixContextForExcludedProcessTree
 *     asm_GetApplicationSubmixContextForProcessTree
 *     asm_GetApplicationSubmixContextFromPID
 *     AudioServerCreateStream
 *     AudioServerGetMixFormat
 *     AudioServerIsOffloadCapable
 *     AudioSessionManagerGetCurrentSession
 *     AudioSessionManagerGetSessionForStreamSwitch
 *     GetAudioSessionManager
 *     std::_Func_impl_no_alloc__lambda_99249d140f539ff45882842ebcbb8bb9__bool_IAudioStreamInfo___::_Do_call
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::reset(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
