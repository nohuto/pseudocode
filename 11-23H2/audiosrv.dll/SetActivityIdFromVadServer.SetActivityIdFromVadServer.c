/*
 * XREFs of ??0SetActivityIdFromVadServer@@QEAA@PEAX@Z
 * Callers:
 *     AUDIOSERVER_rundown
 *     AudioServerCreateStream
 *     AudioServerDestroyStream
 *     AudioServerDisconnect
 *     AudioServerGetAllVolumes
 *     AudioServerGetAmbHeadTracking
 *     AudioServerGetAudioEffectsChangedWnfStateName
 *     AudioServerGetAudioSession
 *     AudioServerGetAudioStreamInfo
 *     AudioServerGetChannelCount
 *     AudioServerGetChannelVolume
 *     AudioServerGetStreamLatency
 *     AudioServerGetStreamVpoContext
 *     AudioServerPopulateAudioHistoryForStream
 *     AudioServerPreStartStream
 *     AudioServerReleaseAudioStreamHandle
 *     AudioServerResetEndpoint
 *     AudioServerSetAllInitialVolumesWithRamp
 *     AudioServerSetAllVolumes
 *     AudioServerSetAmbHeadTracking
 *     AudioServerSetAmbMetadata
 *     AudioServerSetAmbRotation
 *     AudioServerSetAudioEffect
 *     AudioServerSetChannelVolume
 *     AudioServerSetDuckingOptionsForCurrentStream
 *     AudioServerSetEchoCancellationRenderEndpoint
 *     AudioServerSetLastBufferInProgress
 *     AudioServerSetStreamSampleRate
 *     AudioServerStartStream
 *     AudioServerStartStreamAborted
 *     AudioServerStopStream
 * Callees:
 *     __security_check_cookie
 */

SetActivityIdFromVadServer *__fastcall SetActivityIdFromVadServer::SetActivityIdFromVadServer(
        SetActivityIdFromVadServer *this,
        char *a2)
{
  GUID v3; // xmm0

  if ( a2 )
  {
    v3 = *(GUID *)(a2 + 248);
  }
  else
  {
    v3 = GUID_00000000_0000_0000_0000_000000000000;
  }
  *(GUID *)this = v3;
  *((GUID *)this + 1) = v3;
  EtwEventActivityIdControl(4u, (LPGUID)this + 1);
  return this;
}
