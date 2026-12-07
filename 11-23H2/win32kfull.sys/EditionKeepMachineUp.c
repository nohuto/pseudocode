/*
 * XREFs of EditionKeepMachineUp
 * Callers:
 *     <none>
 * Callees:
 *     ?KeepMachineUp@@YAXW4POWER_MONITOR_REQUEST_REASON@@@Z
 *     ?MapInputToMonitorOnReason@@YA?AW4POWER_MONITOR_REQUEST_REASON@@W4_LINP_SOURCE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall EditionKeepMachineUp(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v5; // r8
  unsigned int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v12; // rcx
  __int128 v13; // [rsp+20h] [rbp-28h] BYREF

  v5 = (unsigned int)a2;
  if ( !gbBlockSendInputResets || (a4 & 8) == 0 )
  {
    a2 = gpsi;
    if ( (*gpsi & 0x4000) == 0 || (a4 & 2) != 0 )
    {
      v6 = MapInputToMonitorOnReason(v5);
      KeepMachineUp(v6, v7, v8);
    }
  }
  if ( *(_DWORD *)(SGDGetUserSessionState(a1, a2, v5) + 2952) )
  {
    v12 = gpsi;
    LOBYTE(v12) = (*gpsi & 0x4000) != 0;
    if ( ((unsigned __int8)v12 & ((a4 & 2) == 0)) == 0 )
    {
      v13 = 0LL;
      *(_DWORD *)(SGDGetUserSessionState(v12, v9, v10) + 2952) = 0;
      LODWORD(v13) = 8;
      QueuePowerRequest((__int64)&v13, 0LL);
    }
  }
  return 1LL;
}
