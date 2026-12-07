/*
 * XREFs of _SetDoubleClickTime
 * Callers:
 *     NtUserSetDoubleClickTime
 *     xxxSystemParametersInfoWorker
 * Callees:
 *     CheckWinstaAttributeAccess
 *     Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage
 *     InitTooltipDelay
 *     safe_cast_fnid_to_PTOOLTIPWND
 */

__int64 __fastcall SetDoubleClickTime(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // rdi
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 i; // rbx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r8

  v1 = a1;
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  v3 = *(_QWORD *)(CurrentProcessWin32Process + 664);
  result = CheckWinstaAttributeAccess(16LL);
  if ( (_DWORD)result )
  {
    if ( v1 )
    {
      if ( v1 > 0x1388 )
      {
        v1 = 5000;
      }
    }
    else
    {
      v1 = 500;
    }
    *(_DWORD *)(SGDGetUserSessionState(v6, v5, v7) + 14368) = v1;
    *(_DWORD *)(gpsi + 4980LL) = 4 * v1;
    *(_DWORD *)(gpsi + 4976LL) = *(_DWORD *)(gpsi + 4980LL) / 5u;
    if ( !(unsigned int)Feature_Backport_UserModeTooltips__private_IsEnabledDeviceUsage() && v3 )
    {
      for ( i = *(_QWORD *)(v3 + 16); i; i = *(_QWORD *)(i + 32) )
      {
        v9 = safe_cast_fnid_to_PTOOLTIPWND(*(_QWORD *)(i + 112));
        InitTooltipDelay(v9, v10, v11);
      }
    }
    return 1LL;
  }
  return result;
}
