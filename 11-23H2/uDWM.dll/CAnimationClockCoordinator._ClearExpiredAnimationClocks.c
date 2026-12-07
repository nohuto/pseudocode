/*
 * XREFs of ?_ClearExpiredAnimationClocks@CAnimationClockCoordinator@@AEAAJXZ
 * Callers:
 *     ?OnAnimationClockChanged@CAnimationClockCoordinator@@EEAAXU_GUID@@W4AnimationClockState@@@Z
 *     ?OnCreateAnimationClock@CAnimationClockCoordinator@@QEAAJU_GUID@@K@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     __security_check_cookie
 *     McTemplateU0j_EtwEventWriteTransfer
 */

__int64 __fastcall CAnimationClockCoordinator::_ClearExpiredAnimationClocks(CAnimationClockCoordinator *this)
{
  int v1; // edi
  __int64 v2; // rbx
  __int64 v4; // r8
  __int64 v5; // rbp
  __int64 v6; // rcx
  unsigned int i; // r9d
  __int64 v9; // rcx
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  v2 = 0LL;
  while ( (unsigned int)v2 < *((_DWORD *)this + 20) )
  {
    if ( v1 < 0 )
    {
      break;
    }
    v4 = *((_QWORD *)this + 7);
    v5 = *(_QWORD *)(v4 + 8 * v2);
    if ( *(_DWORD *)(v5 + 80) == 7 )
    {
      v6 = *((unsigned int *)this + 20);
      if ( (unsigned int)v2 >= (unsigned int)v6 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, -2147024809, 0x194u);
        v1 = -2147024809;
      }
      else
      {
        for ( i = v2; i < (int)v6 - 1; v6 = *((unsigned int *)this + 20) )
        {
          v9 = i++;
          *(_QWORD *)(v4 + 8 * v9) = *(_QWORD *)(v4 + 8LL * i);
        }
        v1 = 0;
        *((_DWORD *)this + 20) = v6 - 1;
        v10 = *(_OWORD *)(v5 + 120);
        if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
        {
          McTemplateU0j_EtwEventWriteTransfer(v6, &UdwmAnimationClock_Destroy, (__int64)&v10);
        }
        CBaseObject::Release((CBaseObject *)v5);
      }
    }
    else
    {
      v2 = (unsigned int)(v2 + 1);
    }
  }
  return (unsigned int)v1;
}
