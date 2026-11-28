/*
 * XREFs of sub_180138320 @ 0x180138320
 * Callers:
 *     sub_18000F6BC @ 0x18000F6BC (sub_18000F6BC.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180138320(_RTL_SRWLOCK **a1)
{
  _RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    RtlReleaseSRWLockShared(v1);
}
