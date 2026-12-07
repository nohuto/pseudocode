/*
 * XREFs of ?Begin@CAnimationClock@@QEAAJK@Z
 * Callers:
 *     ?OnBeginAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@K@Z
 * Callees:
 *     ??0?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ??1BeginAnimationClock@AnimationClockLoggingTelemetry@@QEAA@XZ
 *     ?StartActivity@BeginAnimationClock@AnimationClockLoggingTelemetry@@QEAAXU_GUID@@J@Z
 *     ?Stop@?$ActivityBase@VAnimationClockLogging@@$0A@$0A@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     McTemplateU0jqi_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAnimationClock::Begin(CAnimationClock *this, unsigned int a2)
{
  unsigned int v4; // ebx
  unsigned int v5; // ecx
  signed __int32 v6; // eax
  _RTL_CRITICAL_SECTION *v8; // [rsp+30h] [rbp-188h] BYREF
  struct _GUID v9; // [rsp+40h] [rbp-178h] BYREF
  volatile signed __int32 *v10[40]; // [rsp+50h] [rbp-168h] BYREF

  v8 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v10,
    (__int64)"BeginAnimationClock");
  v10[0] = (volatile signed __int32 *)&AnimationClockLoggingTelemetry::BeginAnimationClock::`vftable';
  v9 = *(struct _GUID *)((char *)this + 120);
  AnimationClockLoggingTelemetry::BeginAnimationClock::StartActivity(
    (AnimationClockLoggingTelemetry::BeginAnimationClock *)v10,
    &v9,
    *((_DWORD *)this + 36));
  v4 = -2147019873;
  if ( *((_DWORD *)this + 20) == 1 )
  {
    if ( a2 > 0x2710 )
    {
      v4 = -2147024809;
    }
    else
    {
      v5 = a2;
      if ( *((_DWORD *)this + 35) > a2 )
      {
        v5 = *((_DWORD *)this + 35);
      }
      *((_DWORD *)this + 35) = v5;
      v4 = 0;
      v6 = _InterlockedIncrement((volatile signed __int32 *)this + 36);
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0jqi_EtwEventWriteTransfer(v6, 1LL, (__int64)this + 120, a2, v6);
      }
    }
  }
  wil::ActivityBase<AnimationClockLogging,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64 *)v10, v4);
  AnimationClockLoggingTelemetry::BeginAnimationClock::~BeginAnimationClock(v10);
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v8);
  return v4;
}
