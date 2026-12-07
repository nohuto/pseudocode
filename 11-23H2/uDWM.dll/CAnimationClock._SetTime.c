/*
 * XREFs of ?_SetTime@CAnimationClock@@AEAAJW4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 * Callers:
 *     ?_SetState@CAnimationClock@@AEAAJW4AnimationClockState@@@Z
 *     ?End@CAnimationClock@@QEAAJXZ
 *     ?SetTime@CAnimationClock@@QEAAJW4DWMPANIMATION_CLOCK_TIME@@PEBT_LARGE_INTEGER@@@Z
 * Callees:
 *     ?_SetState@CAnimationClock@@AEAAJW4AnimationClockState@@@Z
 *     ?_SetTimeToNextFrame@CAnimationClock@@AEAAJPEBT_LARGE_INTEGER@@PEAT2@@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     ?s_GetElapsedMillsecondsFromTime@CAnimationClock@@CA_JPEBT_LARGE_INTEGER@@@Z
 *     McTemplateU0ji_EtwEventWriteTransfer
 */

__int64 __fastcall CAnimationClock::_SetTime(__int64 a1, int a2, const union _LARGE_INTEGER *a3)
{
  union _LARGE_INTEGER *v6; // r8
  union _LARGE_INTEGER *v7; // r14
  int Frame; // ebx
  __int64 v9; // rcx
  CAnimationClock *v11; // rcx
  int v12; // eax
  __int64 v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  union _LARGE_INTEGER v15; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 && (__int64)abs64(CAnimationClock::s_GetElapsedMillsecondsFromTime(a3)) > 5000 )
  {
    return (unsigned int)-2147024809;
  }
  if ( !a2 )
  {
    if ( ((*(_DWORD *)(a1 + 80) - 1) & 0xFFFFFFFD) == 0 )
    {
      v15.QuadPart = 0LL;
      if ( a3 )
      {
        v6 = (union _LARGE_INTEGER *)(a1 + 88);
      }
      else
      {
        v6 = &v15;
      }
      v7 = (union _LARGE_INTEGER *)(a1 + 88);
      Frame = CAnimationClock::_SetTimeToNextFrame((CAnimationClock *)a1, a3, v6);
      if ( Frame >= 0 )
      {
        Frame = CAnimationClock::_SetState(a1, 2u);
        if ( !a3 )
        {
          *v7 = v15;
        }
        if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
        {
          McTemplateU0ji_EtwEventWriteTransfer(v9, &UdwmAnimationClock_Start, a1 + 120, v7->QuadPart);
        }
      }
      return (unsigned int)Frame;
    }
    return (unsigned int)-2147019873;
  }
  if ( a2 != 1 )
  {
    return (unsigned int)-2147024809;
  }
  if ( (unsigned int)(*(_DWORD *)(a1 + 80) - 1) > 3 )
  {
    return (unsigned int)-2147019873;
  }
  v11 = *(CAnimationClock **)(a1 + 112);
  if ( (unsigned __int64)v11 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
  {
LABEL_21:
    Frame = CAnimationClock::_SetTimeToNextFrame(v11, a3, (union _LARGE_INTEGER *)(a1 + 96));
    if ( Frame >= 0 )
    {
      if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
      {
        McTemplateU0ji_EtwEventWriteTransfer(v13, &UdwmAnimationClock_Cancel, a1 + 120, *(_QWORD *)(a1 + 96));
      }
      return (unsigned int)CAnimationClock::_SetState(a1, 5u);
    }
    return (unsigned int)Frame;
  }
  v12 = NtDCompositionCommitSynchronizationObject();
  if ( v12 >= 0 )
  {
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)(a1 + 112),
      0LL);
    goto LABEL_21;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)0x1E1,
           (__int64)"clientcore\\windows\\dwm\\udwm\\animationclock.cpp",
           (const char *)(unsigned int)v12);
}
