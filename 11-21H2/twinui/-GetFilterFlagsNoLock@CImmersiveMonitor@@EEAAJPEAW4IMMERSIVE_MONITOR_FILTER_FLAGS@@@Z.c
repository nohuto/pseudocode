/*
 * XREFs of ?GetFilterFlagsNoLock@CImmersiveMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x18008CFB0
 * Callers:
 *     ?GetFilterFlags@CImmersiveMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z @ 0x18008CF50 (-GetFilterFlags@CImmersiveMonitor@@EEAAJPEAW4IMMERSIVE_MONITOR_FILTER_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::GetFilterFlagsNoLock(
        CImmersiveMonitor *this,
        enum IMMERSIVE_MONITOR_FILTER_FLAGS *a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  *(_DWORD *)a2 = 0;
  result = 2147943861LL;
  v3 = *((_QWORD *)this + 10);
  if ( v3 )
  {
    *(_DWORD *)a2 = *(_DWORD *)(v3 + 84);
    return 0LL;
  }
  return result;
}
