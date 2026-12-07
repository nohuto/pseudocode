/*
 * XREFs of ?xxxOnTrackingWindowDestroyed@@YAXPEAUtagTHREADINFO@@PEAUtagDESKTOP@@@Z
 * Callers:
 *     xxxFreeWindow
 * Callees:
 *     ?xxxTooltipCallback@@YAXW4tagTOOLTIPID@@PEAUHFONT__@@PEAUHWND__@@@Z
 *     Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage
 *     FindTimer
 *     safe_cast_fnid_to_PTOOLTIPWND
 *     xxxResetTooltip
 */

void __fastcall xxxOnTrackingWindowDestroyed(struct tagTHREADINFO *a1, struct tagDESKTOP *a2)
{
  __int64 v4; // rdx
  int v5; // eax
  __int64 *v6; // rax
  struct tagTOOLTIPWND *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int128 v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]

  if ( (unsigned int)Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage() )
  {
    v4 = *((_QWORD *)a2 + 15);
    if ( v4 )
    {
      FindTimer(0LL, v4, 4u, 1, 0LL);
      *((_QWORD *)a2 + 15) = 0LL;
    }
    v5 = *((_DWORD *)a2 + 12);
    if ( (v5 & 0x800) != 0 )
    {
      *((_DWORD *)a2 + 12) = v5 & 0xFFFFF7FF;
      if ( (*((_DWORD *)a1 + 124) & 1) == 0 )
      {
        xxxTooltipCallback(0, 0LL, 0LL);
      }
    }
  }
  else if ( (*((_DWORD *)a2 + 12) & 0x200) != 0 )
  {
    v6 = (__int64 *)safe_cast_fnid_to_PTOOLTIPWND(*((_QWORD *)a2 + 14));
    v7 = (struct tagTOOLTIPWND *)v6;
    if ( v6 )
    {
      v8 = *v6;
      if ( *v6 )
      {
        v12 = 0LL;
        v13 = 0LL;
        ThreadLockAlways(v8, (__int64)&v12);
        xxxResetTooltip(v7);
        ThreadUnlock1(v10, v9, v11);
      }
    }
  }
}
