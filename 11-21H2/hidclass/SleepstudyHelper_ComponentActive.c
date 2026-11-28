/*
 * XREFs of SleepstudyHelper_ComponentActive @ 0x1C0014294
 * Callers:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007D70 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 *     HidpFdoUpdatePdosInStableState @ 0x1C000EB00 (HidpFdoUpdatePdosInStableState.c)
 *     HidpFdoConfigureIdleSettings @ 0x1C0036620 (HidpFdoConfigureIdleSettings.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 */

__int64 SleepstudyHelper_ComponentActive()
{
  unsigned int v0; // ebx
  unsigned int v1; // eax

  v0 = 0;
  if ( qword_1C002B560 )
    v1 = qword_1C002B560();
  else
    v1 = -1073741637;
  if ( v1 != -1073741637 )
    return v1;
  return v0;
}
