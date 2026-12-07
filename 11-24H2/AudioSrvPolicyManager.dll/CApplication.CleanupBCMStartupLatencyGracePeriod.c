/*
 * XREFs of ?CleanupBCMStartupLatencyGracePeriod@CApplication@@QEAAXXZ
 * Callers:
 *     ??1CApplication@@MEAA@XZ
 *     ?BeginBCMStartupLatencyGracePeriod@CApplication@@QEAAXXZ
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?OnBCMStartupGracePeriodExpired@CApplicationManager@@QEAAJPEAVCApplication@@@Z
 *     ?OnStreamStarted@CApplicationManager@@QEAAJPEAVCProcess@@PEAUIAudioSessionInfo@@PEAUIAudioStreamInfo@@@Z
 * Callees:
 *     ?IsRestrictedBackgroundAudioCapable@CApplication@@QEAAHXZ
 *     ?RemoveAudioPlaybackRestriction@CApplication@@QEAAJXZ
 *     ?RemoveCategoryOverrideFromProcesses@CApplication@@IEAAXW4OverridePolicy@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_S
 */

// Hidden C++ exception states: #wind=1
void __fastcall CApplication::CleanupBCMStartupLatencyGracePeriod(CApplication *this)
{
  _RTL_CRITICAL_SECTION *v2; // rdi

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 440);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 11);
  if ( *((_DWORD *)this + 122) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Eu,
        &WPP_779210261cfa344ddffcdd5800459f11_Traceguids,
        *((const wchar_t **)this + 3));
    }
    (*(void (__fastcall **)(struct CAudioThreadPool *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)ThreadPool + 24LL))(
      ThreadPool,
      *((_QWORD *)this + 60),
      0LL,
      0LL,
      0);
    (*(void (__fastcall **)(struct CAudioThreadPool *, _QWORD, __int64))(*(_QWORD *)ThreadPool + 32LL))(
      ThreadPool,
      *((_QWORD *)this + 60),
      1LL);
    *((_DWORD *)this + 122) = 0;
    if ( (unsigned int)CApplication::IsRestrictedBackgroundAudioCapable(this) )
    {
      CApplication::RemoveAudioPlaybackRestriction(this);
      CApplication::RemoveCategoryOverrideFromProcesses((__int64)this);
    }
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
