/*
 * XREFs of ?GetDuckingState@CAudioSession@@QEAAJPEAM@Z
 * Callers:
 *     ?GetDuckingState@CServerAudioSessionControl@@UEAAJPEAM@Z
 * Callees:
 *     ?ConvertDbToEngineVolume@@YAMM@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAudioSession::GetDuckingState(_RTL_CRITICAL_SECTION *this, float *a2)
{
  float v4; // xmm6_4
  _RTL_CRITICAL_SECTION *v5; // rdi
  _QWORD *i; // rbx
  float v7; // xmm0_4
  float v8; // xmm0_4

  v4 = FLOAT_1_0;
  v5 = this + 9;
  EnterCriticalSection(this + 9);
  for ( i = &this[10].DebugInfo->Type; i; i = (_QWORD *)*i )
  {
    v7 = (***(float (__fastcall ****)(_QWORD))(i[1] + 56LL))(*(_QWORD *)(i[1] + 56LL));
    v8 = ConvertDbToEngineVolume(v7);
    if ( v8 <= v4 )
    {
      v4 = v8;
    }
  }
  *a2 = v4;
  if ( v5 )
  {
    LeaveCriticalSection(v5);
  }
  return 0LL;
}
