/*
 * XREFs of SleepstudyHelper_ComponentInactive @ 0x1C000FA80
 * Callers:
 *     SetPdoIdle @ 0x1C0002D38 (SetPdoIdle.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FC40 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelper_ComponentInactive()
{
  unsigned int v0; // ebx
  unsigned int v1; // eax

  v0 = 0;
  if ( qword_1C001C488 )
    v1 = qword_1C001C488();
  else
    v1 = -1073741637;
  if ( v1 != -1073741637 )
    return v1;
  return v0;
}
