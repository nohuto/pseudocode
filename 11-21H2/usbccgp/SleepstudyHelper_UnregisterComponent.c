/*
 * XREFs of SleepstudyHelper_UnregisterComponent @ 0x1C000F680
 * Callers:
 *     DispatchPdoPnp @ 0x1C0022750 (DispatchPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F810 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelper_UnregisterComponent()
{
  unsigned int v0; // ebx
  unsigned int v1; // eax

  v0 = 0;
  if ( qword_1C001C398 )
    v1 = qword_1C001C398();
  else
    v1 = -1073741637;
  if ( v1 != -1073741637 )
    return v1;
  return v0;
}
