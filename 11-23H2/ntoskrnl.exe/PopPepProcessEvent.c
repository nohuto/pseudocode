/*
 * XREFs of PopPepProcessEvent
 * Callers:
 *     PopFxProcessWork
 *     PopPepCompleteComponentIdleState
 *     PopPepNotifyIdleState
 *     PopPepUnregisterDevice
 *     PopPluginComponentActive
 *     PopPluginDevicePower
 * Callees:
 *     PopPepCompleteActivity
 *     PopPepComponentGetWork
 *     PopPepCountReadyActivities
 *     PopPepLockActivityLink
 *     PopPepPromoteActivities
 *     PopPepReleaseActivityLink
 *     PopPepRequestWork
 *     PopPepTriggerActivity
 *     PopPepTryPowerDownDevice
 */

char __fastcall PopPepProcessEvent(__int64 a1, LONG *a2, signed int a3, unsigned int a4, int a5, __int64 a6)
{
  __int64 v6; // rsi
  char v10; // r12
  int v11; // r14d
  unsigned int ready; // r15d
  char Work; // bp
  unsigned int v14; // eax
  bool v15; // si
  KIRQL v17; // [rsp+70h] [rbp+18h] BYREF

  v6 = a3;
  v17 = 0;
  v10 = PopPepLockActivityLink(a1, a2, a3, a4, &v17);
  if ( (_DWORD)v6 == 6 || (v11 = dword_14000253C[34 * v6], v11 < 2) )
  {
    v11 = 2;
  }
  ready = PopPepCountReadyActivities((unsigned int *)a1, (__int64)a2, v11);
  if ( (_DWORD)v6 != 6 )
  {
    PopPepCompleteActivity(a1, (__int64)a2, v6);
  }
  if ( a4 != 6 )
  {
    PopPepTriggerActivity(a1, (__int64)a2, a4, 0);
  }
  PopPepPromoteActivities(a1, (__int64)a2, v11);
  Work = PopPepComponentGetWork(a1, (__int64)a2, a6);
  v14 = PopPepCountReadyActivities((unsigned int *)a1, (__int64)a2, v11);
  v15 = 0;
  if ( (*(_BYTE *)(a1 + 24) & 1) == 0 && !v14 && !Work && !*(_DWORD *)(a1 + 140) )
  {
    v15 = *(_BYTE *)(a1 + 136) != 0;
  }
  PopPepRequestWork(a1, ready, v14);
  PopPepReleaseActivityLink(a1, a2, v10, v17);
  if ( v15 )
  {
    return PopPepTryPowerDownDevice(a1, a6);
  }
  return Work;
}
