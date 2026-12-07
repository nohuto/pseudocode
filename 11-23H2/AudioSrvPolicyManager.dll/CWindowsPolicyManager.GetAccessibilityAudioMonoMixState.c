/*
 * XREFs of ?GetAccessibilityAudioMonoMixState@CWindowsPolicyManager@@UEAAHXZ
 * Callers:
 *     ?IsSpatializerAllowed@CProcess@@UEAA_NXZ
 * Callees:
 *     ??1?$com_ptr_t@UIAudioSessionPolicyControl@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?InitAccessibilityAudioSettings@CWindowsPolicyManager@@IEAAJK@Z
 *     ?RpcGetProcess@CWindowsPolicyManager@@UEAAJPEAXPEAPEAUIAudioProcess@@@Z
 *     ?TsSessionIdAreAccessibilityAudioSettingsInitialized@@YA_NK@Z
 *     ?TsSessionIdGetAccessibilityAudioMonoMixState@@YA_NK@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowsPolicyManager::GetAccessibilityAudioMonoMixState(CWindowsPolicyManager *this)
{
  unsigned int AccessibilityAudioMonoMixState; // edi
  DWORD v2; // eax
  unsigned int v3; // ebx
  CWindowsPolicyManager *v4; // rcx
  struct IAudioProcess *v6; // [rsp+30h] [rbp+8h] BYREF

  AccessibilityAudioMonoMixState = *((_DWORD *)this + 12);
  v6 = 0LL;
  if ( (int)CWindowsPolicyManager::RpcGetProcess(this, 0LL, &v6) >= 0 )
  {
    v2 = (*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)v6 + 48LL))(v6);
    v3 = v2;
    if ( v2 )
    {
      if ( !TsSessionIdAreAccessibilityAudioSettingsInitialized(v2) )
      {
        CWindowsPolicyManager::InitAccessibilityAudioSettings(v4, v3);
      }
      AccessibilityAudioMonoMixState = TsSessionIdGetAccessibilityAudioMonoMixState(v3);
    }
  }
  wil::com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>::~com_ptr_t<IAudioSessionPolicyControl,wil::err_returncode_policy>((__int64 *)&v6);
  return AccessibilityAudioMonoMixState;
}
