/*
 * XREFs of SleepstudyHelper_ComponentInactive @ 0x1C00148DC
 * Callers:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C000A1E0 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EAD0 (HidpFdoUpdatePdosInStableState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelper_ComponentInactive()
{
  unsigned int v0; // ebx
  unsigned int v1; // eax

  v0 = 0;
  if ( qword_1C002B568 )
    v1 = qword_1C002B568();
  else
    v1 = -1073741637;
  if ( v1 != -1073741637 )
    return v1;
  return v0;
}
