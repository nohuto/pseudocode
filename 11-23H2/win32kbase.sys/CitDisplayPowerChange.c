/*
 * XREFs of CitDisplayPowerChange
 * Callers:
 *     ?UpdateDisplayState@@YAXW4_MONITOR_DISPLAY_STATE@@W4POWER_MONITOR_REQUEST_REASON@@HH@Z
 *     ?UpdateSessionPowerState@@YAXHW4POWER_MONITOR_REQUEST_REASON@@@Z
 * Callees:
 *     ?CitpAllowForegroundProcess@@YAHPEBU_CIT_IMPACT_CONTEXT@@@Z
 *     ?CitpContextFlush@@YAJPEAU_CIT_IMPACT_CONTEXT@@I@Z
 *     ?CitpSetForegroundProcess@@YAHPEAU_CIT_IMPACT_CONTEXT@@IPEAUtagPROCESSINFO@@PEAUtagWND@@PEAUtagSHELL_INPUT_USAGE_DATA_INFO@@@Z
 */

void __fastcall CitDisplayPowerChange(__int64 a1)
{
  struct _CIT_IMPACT_CONTEXT *v1; // rbx
  int v3; // ecx
  ULONG64 v4; // rdi
  int v5; // eax
  struct _CIT_IMPACT_CONTEXT *v6; // rcx
  struct tagPROCESSINFO *v7; // r8

  v1 = xmmword_1C028BD20;
  if ( xmmword_1C028BD20 )
  {
    v3 = *(_DWORD *)(a1 + 64);
    if ( (*((_DWORD *)xmmword_1C028BD20 + 50) == 0) == (v3 == 0) )
    {
      *((_DWORD *)xmmword_1C028BD20 + 50) = v3;
    }
    else
    {
      v4 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
      if ( !*(_DWORD *)(a1 + 64) )
      {
        CitpSetForegroundProcess(xmmword_1C028BD20, v4, 0LL, 0LL, 0LL);
        CitpContextFlush(v1, v4);
      }
      *((_DWORD *)v1 + 50) = *(_DWORD *)(a1 + 64);
      if ( *(_DWORD *)(a1 + 64) )
      {
        LOBYTE(v5) = CitpAllowForegroundProcess(v1);
        if ( v5 )
        {
          v7 = (struct tagPROCESSINFO *)*((_QWORD *)v1 + 16);
          if ( v7 )
          {
            CitpSetForegroundProcess(v6, v4, v7, 0LL, 0LL);
          }
        }
      }
    }
  }
}
