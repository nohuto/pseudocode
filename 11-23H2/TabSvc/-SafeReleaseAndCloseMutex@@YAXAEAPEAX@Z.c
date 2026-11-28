/*
 * XREFs of ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x1800038D4
 * Callers:
 *     ??1CPenProcess@@QEAA@XZ @ 0x1800037A0 (--1CPenProcess@@QEAA@XZ.c)
 *     ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180021ACC (-Relinquish@CPenProcess@@QEAAHXZ.c)
 *     ?Restart@CPenProcess@@QEAAHXZ @ 0x180021CE4 (-Restart@CPenProcess@@QEAAHXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SafeReleaseAndCloseMutex(void **a1)
{
  HANDLE v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    ReleaseMutex(v2);
    CloseHandle(*a1);
    *a1 = 0LL;
  }
}
