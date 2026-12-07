/*
 * XREFs of ?ValidateStreamHandle@CVADServer@@IEAAJ_K@Z
 * Callers:
 *     ?DestroyStream@CVADServer@@UEAAJ_K@Z
 *     ?GetStreamAmbHeadTracking@CVADServer@@UEAAJ_KPEAH@Z
 *     ?GetStreamLatency@CVADServer@@UEAAJ_KPEA_J@Z
 *     ?ResetEndpoint@CVADServer@@UEAAJ_K@Z
 *     ?SetEchoCancellationRenderEndpoint@CVADServer@@UEAAJ_KPEBG@Z
 *     ?SetStreamAmbHeadTracking@CVADServer@@UEAAJ_KH@Z
 *     ?SetStreamAmbMetadata@CVADServer@@UEAAJ_KPEBUAMBISONICS_PARAMS@@@Z
 *     ?SetStreamAmbRotation@CVADServer@@UEAAJ_KMMMM@Z
 *     ?SetStreamSampleRate@CVADServer@@UEAAJ_KM@Z
 *     ?StartStream@CVADServer@@UEAAJ_KW4__MIDL___MIDL_itf_virtualaudiorpc_0000_0000_0002@@@Z
 *     ?StopStream@CVADServer@@UEAAJ_KW4__MIDL___MIDL_itf_virtualaudiorpc_0000_0000_0002@@@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CVADServer::ValidateStreamHandle(CVADServer *this, __int64 a2)
{
  __int64 v2; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 22);
  if ( *(_BYTE *)(v2 + 528) )
  {
    return 2289827960LL;
  }
  if ( a2 == *(_QWORD *)(v2 + 48) )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4748LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\vadserver.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
