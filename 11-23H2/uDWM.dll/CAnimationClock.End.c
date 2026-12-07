/*
 * XREFs of ?End@CAnimationClock@@QEAAJXZ
 * Callers:
 *     ?OnEndAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@@Z
 * Callees:
 *     ??0?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1EndAnimationClock@AnimationClockLoggingTelemetry@@QEAA@XZ
 *     ?_SetTime@CAnimationClock@@AEAAJW4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 *     ?StartActivity@EndAnimationClock@AnimationClockLoggingTelemetry@@QEAAXU_GUID@@J@Z
 *     ?Stop@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     McTemplateU0ji_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CAnimationClock::End(CAnimationClock *this)
{
  __int64 v2; // rcx
  unsigned int v3; // edi
  int v4; // esi
  _RTL_CRITICAL_SECTION *v6; // [rsp+20h] [rbp-178h] BYREF
  struct _GUID v7; // [rsp+30h] [rbp-168h] BYREF
  volatile signed __int32 *v8[40]; // [rsp+40h] [rbp-158h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v8,
    (__int64)"EndAnimationClock");
  v8[0] = (volatile signed __int32 *)&AnimationClockLoggingTelemetry::EndAnimationClock::`vftable';
  v7 = *(struct _GUID *)((char *)this + 120);
  AnimationClockLoggingTelemetry::EndAnimationClock::StartActivity(
    (AnimationClockLoggingTelemetry::EndAnimationClock *)v8,
    &v7,
    *((_DWORD *)this + 36));
  v3 = -2147019873;
  if ( *((_DWORD *)this + 20) == 1 )
  {
    v4 = _InterlockedDecrement((volatile signed __int32 *)this + 36);
    if ( v4 < 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 36);
    }
    else
    {
      v3 = 0;
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0ji_EtwEventWriteTransfer(v2, &UdwmAnimationClock_End, (__int64)this + 120, v4, v6);
      }
      if ( (*((_DWORD *)this + 34) != -1 || *((_DWORD *)this + 35)) && !v4 )
      {
        v3 = CAnimationClock::_SetTime((__int64)this, 0, 0LL);
      }
    }
  }
  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v8, v3);
  AnimationClockLoggingTelemetry::EndAnimationClock::~EndAnimationClock(v8);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v6);
  return v3;
}
