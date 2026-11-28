/*
 * XREFs of SleepstudyHelper_ComponentActive @ 0x1C000F610
 * Callers:
 *     SetPdoIdle @ 0x1C0002D38 (SetPdoIdle.c)
 *     DispatchPdoPnp @ 0x1C0022750 (DispatchPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F810 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelper_ComponentActive()
{
  unsigned int v0; // ebx
  unsigned int v1; // eax

  v0 = 0;
  if ( qword_1C001C3A0 )
    v1 = qword_1C001C3A0();
  else
    v1 = -1073741637;
  if ( v1 != -1073741637 )
    return v1;
  return v0;
}
