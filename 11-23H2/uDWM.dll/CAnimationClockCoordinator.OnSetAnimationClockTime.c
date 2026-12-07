/*
 * XREFs of ?OnSetAnimationClockTime@CAnimationClockCoordinator@@QEAAJU_GUID@@W4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?Abandon@CStoryboard@@QEAAXXZ
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ?GetAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@PEAPEAVCAnimationClock@@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?SetTime@CAnimationClock@@QEAAJW4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 */

__int64 __fastcall CAnimationClockCoordinator::OnSetAnimationClockTime(
        CAnimationClockCoordinator *a1,
        struct _GUID *a2,
        int a3,
        const union _LARGE_INTEGER *a4)
{
  struct _GUID v4; // xmm0
  int AnimationClock; // edi
  const union _LARGE_INTEGER *v8; // r8
  CBaseObject *v9; // rbx
  struct _GUID v11; // [rsp+20h] [rbp-18h] BYREF
  CBaseObject *v12; // [rsp+48h] [rbp+10h] BYREF

  v4 = *a2;
  v12 = 0LL;
  v11 = v4;
  AnimationClock = CAnimationClockCoordinator::GetAnimationClock(a1, &v11, &v12);
  if ( AnimationClock >= 0 )
  {
    v8 = a4;
    v9 = v12;
    AnimationClock = CAnimationClock::SetTime((__int64)v12, a3, v8);
    if ( v9 )
    {
      CBaseObject::Release(v9);
    }
  }
  return (unsigned int)AnimationClock;
}
