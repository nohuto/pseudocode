/*
 * XREFs of ?UpdateVolumeForAllAppsInSession@CApplicationManager@@QEAAJKW4AudioVolumeChangeType@@@Z
 * Callers:
 *     ??1CAastPreStartContext@@UEAA@XZ
 *     ?ApplyPBMPolicy@CApplicationManager@@QEAAJPEAVCApplication@@IH@Z
 *     ?ApplyPBMPolicyForAllAppsInSession@CApplicationManager@@QEAAJKH@Z
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?OnScreenReaderStateChanged@CApplicationManager@@QEAAJPEAVCProcess@@HH@Z
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?OnStreamStopped@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 *     ?ProcessTerminated@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 *     ?RefreshPBMState@CProcess@@QEAAXW4__MIDL___MIDL_itf_audiosrv_0000_0000_0004@@0W4_PLM_EXEMPTION@@@Z
 *     ?RuntimeClassInitialize@CAastPreStartContext@@QEAAJPEAUIAudioStreamInfo@@@Z
 *     ?UpdateModernStandbyAudioState@CApplicationManager@@QEAAJK@Z
 *     std::_Func_impl_no_alloc__lambda_80aa732c9f0abca8142808a505c7029f__void_::_Do_call
 * Callees:
 *     ?NotifyVolumePolicyChange@CApplication@@IEAAXXZ
 *     ?RecalculateVolume@CProcess@@QEAAJW4AudioVolumeChangeType@@@Z
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CApplicationManager::UpdateVolumeForAllAppsInSession(__int64 a1, int a2, int a3)
{
  _RTL_CRITICAL_SECTION *v6; // r15
  _QWORD *v7; // rdi
  __int64 v8; // rsi
  _QWORD *v10; // rbx
  __int64 v11; // rcx

  v6 = (_RTL_CRITICAL_SECTION *)(a1 + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 32));
  v7 = *(_QWORD **)(a1 + 72);
  while ( v7 )
  {
    v8 = v7[2];
    v7 = (_QWORD *)*v7;
    if ( *(_DWORD *)(v8 + 212) == a2 )
    {
      EnterCriticalSection(v6);
      EnterCriticalSection((LPCRITICAL_SECTION)(v8 + 32));
      v10 = *(_QWORD **)(v8 + 72);
      while ( v10 )
      {
        v11 = v10[2];
        v10 = (_QWORD *)*v10;
        if ( !*(_DWORD *)(v11 + 456) )
        {
          CProcess::RecalculateVolume(v11, a3);
        }
      }
      CApplication::NotifyVolumePolicyChange((CApplication *)v8);
      if ( v8 != -32 )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)(v8 + 32));
      }
      if ( v6 )
      {
        LeaveCriticalSection(v6);
      }
    }
  }
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  return 0LL;
}
