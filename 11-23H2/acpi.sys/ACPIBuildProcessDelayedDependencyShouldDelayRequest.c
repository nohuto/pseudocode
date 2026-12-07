/*
 * XREFs of ACPIBuildProcessDelayedDependencyShouldDelayRequest
 * Callers:
 *     ACPIBuildProcessDelayedDependencyExternalTriggerFilterPowerCheck
 *     ACPIBuildProcessDelayedDependencyPhase0
 * Callees:
 *     AreDependenciesSatisfied
 */

char __fastcall ACPIBuildProcessDelayedDependencyShouldDelayRequest(__int64 a1)
{
  __int64 v1; // rsi
  char v2; // bl
  __int64 v3; // rdx
  unsigned int i; // edi
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx

  if ( (*(_DWORD *)(a1 + 20) & 0x20) == 0 )
  {
    return 0;
  }
  v1 = *(_QWORD *)(a1 + 40);
  v2 = 1;
  if ( (*(_QWORD *)(v1 + 8) & 0xA00000000000LL) == 0 )
  {
    v3 = *(_QWORD *)(v1 + 648);
    v2 = 0;
    if ( !v3 || AreDependenciesSatisfied(*(__int64 **)(v1 + 760), v3) )
    {
      for ( i = 0; i <= 5; ++i )
      {
        if ( i > 4 )
        {
          v5 = *(_QWORD *)(v1 + 448);
        }
        else
        {
          v5 = *(_QWORD *)(v1 + 8LL * i + 408);
        }
        if ( v5 )
        {
          v6 = *(_QWORD *)(v5 + 8);
          v7 = *(_QWORD *)(v6 + 96);
          if ( v7 )
          {
            if ( !AreDependenciesSatisfied(*(__int64 **)(v6 + 32), v7) )
            {
              return 1;
            }
          }
        }
      }
    }
    else
    {
      return 1;
    }
  }
  return v2;
}
