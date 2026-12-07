/*
 * XREFs of ?ResetPolicyGainStages@CAudioSession@@AEAAXXZ
 * Callers:
 *     ?SetMute@CAudioSession@@UEAAJHPEBU_GUID@@HPEAH@Z
 *     ?SetVolume@CAudioSession@@UEAAJMPEBU_GUID@@PEAH@Z
 * Callees:
 *     ?clear@?$forward_list@V?$com_ptr_t@VCPBMStreamClassVolumeGainStage@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCPBMStreamClassVolumeGainStage@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAXXZ
 */

void __fastcall CAudioSession::ResetPolicyGainStages(CAudioSession *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  volatile int *v3; // rdx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 360);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 9);
  std::forward_list<wil::com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>>::clear(
    (__int64 **)this + 50,
    v3);
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
}
