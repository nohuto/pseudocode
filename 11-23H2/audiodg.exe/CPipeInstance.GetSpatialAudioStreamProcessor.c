/*
 * XREFs of ?GetSpatialAudioStreamProcessor@CPipeInstance@@QEBAJPEAPEAUISpatialAudioStreamProcessor@@@Z
 * Callers:
 *     ?EngageSpatialAudioStreamProcessorAPO@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@@Z
 *     ?RegisterSpatialPipe@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@_N@Z
 * Callees:
 *     ??1?$com_ptr_t@VCPrivateAPO@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetAPONodeAndConnection@CPipeInstance@@AEBAXAEBU_GUID@@PEAPEBVCProcessNode@@PEAPEBVCConnectionInstance@@PEAPEAUIAudioProcessingObject@@2@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPipeInstance::GetSpatialAudioStreamProcessor(
        CPipeInstance *this,
        struct ISpatialAudioStreamProcessor **a2)
{
  unsigned int v3; // ebx
  struct IAudioProcessingObject *v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0LL;
  *a2 = 0LL;
  CPipeInstance::GetAPONodeAndConnection(this, &GUID_ff4fd0e7_dae6_4f9f_b627_53d3bfbc611a, 0LL, 0LL, &v5, 0LL);
  if ( v5 )
  {
    v3 = ((__int64 (__fastcall *)(struct IAudioProcessingObject *, GUID *, struct ISpatialAudioStreamProcessor **))v5->lpVtbl->QueryInterface)(
           v5,
           &GUID_ff4fd0e7_dae6_4f9f_b627_53d3bfbc611a,
           a2);
  }
  else
  {
    v3 = -2147023728;
  }
  wil::com_ptr_t<CPrivateAPO,wil::err_returncode_policy>::~com_ptr_t<CPrivateAPO,wil::err_returncode_policy>((__int64 *)&v5);
  return v3;
}
