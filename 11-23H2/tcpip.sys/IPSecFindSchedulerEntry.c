/*
 * XREFs of IPSecFindSchedulerEntry
 * Callers:
 *     IPSecOptionalUpdateSaCpuSchedule
 *     IPSecUpdateSchedulerInfo
 * Callees:
 *     <none>
 */

char *__fastcall IPSecFindSchedulerEntry(__int64 a1, _DWORD *a2)
{
  __int64 v2; // rax
  _QWORD *i; // r8

  v2 = 0LL;
  for ( i = &gIPsecCpuScheduler; *i != a1; i += 4 )
  {
    v2 = (unsigned int)(v2 + 1);
    if ( (unsigned int)v2 >= 0x32 )
    {
      return 0LL;
    }
  }
  if ( a2 )
  {
    *a2 = v2;
  }
  return (char *)&gIPsecCpuScheduler + 32 * v2;
}
