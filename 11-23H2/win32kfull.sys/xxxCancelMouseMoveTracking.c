/*
 * XREFs of xxxCancelMouseMoveTracking
 * Callers:
 *     xxxCapture
 *     xxxProcessEventMessage
 *     xxxTrackMouseMove
 * Callees:
 *     ?ResetTooltipTimer@@YAXPEAUtagDESKTOP@@@Z
 *     ?xxxTooltipDestroyCallback@@YAXXZ
 *     _PostMessage
 *     Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage
 *     FindTimer
 *     safe_cast_fnid_to_PTOOLTIPWND
 *     xxxHotTrack
 *     xxxResetTooltip
 */

void __fastcall xxxCancelMouseMoveTracking(unsigned __int16 a1, HWND a2, int a3, unsigned __int16 a4)
{
  char v5; // si
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 *v12; // rax
  struct tagTOOLTIPWND *v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int128 v18; // [rsp+30h] [rbp-28h] BYREF
  __int64 v19; // [rsp+40h] [rbp-18h]

  v5 = a4 & a1;
  if ( (a4 & a1 & 0x400) != 0 )
  {
    xxxHotTrack(a2, a3, 0);
  }
  if ( (unsigned int)Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage() )
  {
    if ( (a4 & 0x800) != 0 )
    {
      v9 = *((_QWORD *)a2 + 3);
      if ( *(_QWORD *)(v9 + 120) )
      {
        ResetTooltipTimer((struct tagDESKTOP *)v9);
      }
      if ( (a1 & 0x800) != 0 )
      {
        xxxTooltipDestroyCallback();
      }
    }
  }
  else if ( (a1 & 0x200) != 0 && (a4 & 0x300) != 0 )
  {
    v10 = *((_QWORD *)a2 + 3);
    v11 = 0LL;
    if ( v10 )
    {
      v11 = *(_QWORD *)(v10 + 112);
    }
    v12 = (__int64 *)safe_cast_fnid_to_PTOOLTIPWND(v11);
    v13 = (struct tagTOOLTIPWND *)v12;
    if ( v12 )
    {
      v14 = *v12;
      if ( *v12 )
      {
        v18 = 0LL;
        v19 = 0LL;
        ThreadLockAlways(v14, (__int64)&v18);
        xxxResetTooltip(v13);
        ThreadUnlock1(v16, v15, v17);
      }
    }
  }
  if ( v5 < 0 )
  {
    PostMessage((struct tagWND *)a2, 675 - (a3 != 1), 0LL, 0LL);
  }
  if ( (v5 & 0x40) != 0 )
  {
    FindTimer((__int64)a2, 65530LL, 2u, 1, 0LL);
  }
}
