/*
 * XREFs of ?SetVolume@CAudioSession@@UEAAJMPEBU_GUID@@PEAH@Z
 * Callers:
 *     ?SetVolume@CPerStreamVolumeAudioSession@@EEAAJMPEBU_GUID@@PEAH@Z
 * Callees:
 *     ?ResetPolicyGainStages@CAudioSession@@AEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Update@AudioSrvVolumeTelemetry@@IEAAXXZ
 *     ?ValidateAudioLevel@@YA_NM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_Sg
 */

__int64 __fastcall CAudioSession::SetVolume(_RTL_CRITICAL_SECTION *this, float a2, const struct _GUID *a3, int *a4)
{
  int v7; // edi
  int DebugInfo; // xmm6_4
  float v10; // xmm6_4
  int v11; // [rsp+20h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Sg(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)a3, &this[18].DebugInfo->Type, a2);
  }
  v7 = 0;
  if ( ValidateAudioLevel(a2) )
  {
    EnterCriticalSection(this + 20);
    DebugInfo = (int)this[21].DebugInfo;
    AudioSrvVolumeTelemetry::Update((AudioSrvVolumeTelemetry *)&this[21].OwningThread);
    HIDWORD(this[23].OwningThread) = DebugInfo;
    *(float *)&this[23].LockSemaphore = a2;
    v10 = *(float *)&this[21].DebugInfo;
    *(float *)&this[21].DebugInfo = a2;
    if ( this != (_RTL_CRITICAL_SECTION *)-800LL )
    {
      LeaveCriticalSection(this + 20);
    }
    CAudioSession::ResetPolicyGainStages((CAudioSession *)this);
    LOBYTE(v11) = 0;
    (*(void (__fastcall **)(LONG *, _QWORD, const struct _GUID *, __int64, int, _QWORD))(*(_QWORD *)&this->LockCount
                                                                                       + 152LL))(
      &this->LockCount,
      0LL,
      a3,
      0xFFFFFFFFLL,
      v11,
      0LL);
    if ( a4 )
    {
      if ( v10 == a2 )
      {
        v7 = 1;
      }
      *a4 = v7;
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1077LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
}
