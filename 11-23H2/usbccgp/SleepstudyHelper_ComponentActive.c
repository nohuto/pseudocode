/*
 * XREFs of SleepstudyHelper_ComponentActive @ 0x1C00100A8
 * Callers:
 *     SetPdoIdle @ 0x1C0002DC8 (SetPdoIdle.c)
 *     DispatchPdoPnp @ 0x1C00237C0 (DispatchPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00102A0 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelper_ComponentActive()
{
  unsigned int v0; // ebx
  unsigned int v1; // eax

  v0 = 0;
  if ( qword_1C001D480 )
    v1 = qword_1C001D480();
  else
    v1 = -1073741637;
  if ( v1 != -1073741637 )
    return v1;
  return v0;
}
