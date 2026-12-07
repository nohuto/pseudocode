/*
 * XREFs of ??1MLOCKFAST@@QEAA@XZ
 * Callers:
 *     NtGdiMakeObjectUnXferable
 *     NtGdiMakeObjectXferable
 *     NtGdiResizePalette
 * Callees:
 *     <none>
 */

void __fastcall MLOCKFAST::~MLOCKFAST(MLOCKFAST *this)
{
  if ( IsGlobalsOptimizationFeatureEnabled() )
  {
    GreReleaseHmgrSemaphore(*(_QWORD *)this);
  }
  else
  {
    GreReleaseHmgrSemaphore();
  }
}
