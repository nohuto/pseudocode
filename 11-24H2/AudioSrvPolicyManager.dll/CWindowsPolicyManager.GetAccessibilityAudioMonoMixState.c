/*
 * XREFs of ?GetAccessibilityAudioMonoMixState@CWindowsPolicyManager@@UEAAHXZ
 * Callers:
 *     ?IsSpatializerAllowed@CProcess@@UEAA_NXZ
 * Callees:
 *     ??1?$com_ptr_t@VCProcess@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?InitAccessibilityAudioSettings@CWindowsPolicyManager@@IEAAJK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 *     ?TsSessionIdAreAccessibilityAudioSettingsInitialized@@YA_NK@Z
 *     ?TsSessionIdGetAccessibilityAudioMonoMixState@@YA_NK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowsPolicyManager::GetAccessibilityAudioMonoMixState(CWindowsPolicyManager *this)
{
  unsigned int AccessibilityAudioMonoMixState; // edi
  struct CProcess *v2; // rbx
  int Process; // eax
  DWORD v4; // eax
  unsigned int v5; // esi
  CWindowsPolicyManager *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct CProcess *v9; // [rsp+30h] [rbp+8h] BYREF

  AccessibilityAudioMonoMixState = *((_DWORD *)this + 12);
  v2 = 0LL;
  v9 = 0LL;
  Process = CApplicationManager::RpcGetProcess(g_ApplicationManager, 0LL, &v9);
  if ( Process >= 0 )
  {
    v2 = v9;
    (*(void (__fastcall **)(struct CProcess *))(*(_QWORD *)v9 + 8LL))(v9);
    wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v9);
    v4 = (*(__int64 (__fastcall **)(struct CProcess *))(*(_QWORD *)v2 + 48LL))(v2);
    v5 = v4;
    if ( v4 )
    {
      if ( !TsSessionIdAreAccessibilityAudioSettingsInitialized(v4) )
      {
        CWindowsPolicyManager::InitAccessibilityAudioSettings(v6, v5);
      }
      AccessibilityAudioMonoMixState = TsSessionIdGetAccessibilityAudioMonoMixState(v5);
    }
  }
  else
  {
    if ( Process != -2147416387 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        383LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\windowspolicymanager.cpp",
        (const char *)(unsigned int)Process);
    }
    wil::com_ptr_t<CProcess,wil::err_returncode_policy>::~com_ptr_t<CProcess,wil::err_returncode_policy>((volatile signed __int32 **)&v9);
  }
  if ( v2 )
  {
    (*(void (__fastcall **)(struct CProcess *))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return AccessibilityAudioMonoMixState;
}
