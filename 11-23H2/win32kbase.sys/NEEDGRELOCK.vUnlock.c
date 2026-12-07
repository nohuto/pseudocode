/*
 * XREFs of ?vUnlock@NEEDGRELOCK@@QEAAXXZ
 * Callers:
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 *     GreSetMagicColors
 * Callees:
 *     EtwTraceGreLockReleaseSemaphore
 */

void __fastcall NEEDGRELOCK::vUnlock(NEEDGRELOCK *this)
{
  if ( *(_QWORD *)this )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", *(_QWORD *)this);
    if ( *(_QWORD *)this )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)this);
      PsLeavePriorityRegion();
    }
    *(_QWORD *)this = 0LL;
  }
}
