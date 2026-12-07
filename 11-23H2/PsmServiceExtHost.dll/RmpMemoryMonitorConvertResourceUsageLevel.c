/*
 * XREFs of ?RmpMemoryMonitorConvertResourceUsageLevel@@YA?AW4_RM_MEMORY_MONITOR_USAGE_LEVEL@@W4_RM_RESOURCE_USAGE_LEVEL@@@Z
 * Callers:
 *     ?RmpMemoryMonitorUpdateMemoryUsageMetrics@@YAXPEAU_RM_MEMORY_MONITOR_DATA@@PEAU_RM_RESOURCE_USAGE_STATS@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall RmpMemoryMonitorConvertResourceUsageLevel(char a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    switch ( a1 )
    {
      case 1:
        return 1LL;
      case 2:
        return 2LL;
      case 3:
        return 3LL;
      case 4:
        return 4LL;
    }
  }
  return result;
}
