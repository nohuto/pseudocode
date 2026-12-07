/*
 * XREFs of ?GetFirstLSurf@SURFACE@@QEAAPEAVSFMLOGICALSURFACE@@XZ
 * Callers:
 *     ?vCleanupRedirectionSurface@@YAXPEAVSURFACE@@_N@Z
 *     bMigrateSurfaceForConversion
 * Callees:
 *     <none>
 */

struct SFMLOGICALSURFACE *__fastcall SURFACE::GetFirstLSurf(SURFACE *this)
{
  unsigned __int64 *v1; // rbx
  _QWORD *v3; // rcx
  _QWORD *v4; // rdi
  _QWORD *v5; // rax

  v1 = (unsigned __int64 *)((char *)this + 624);
  if ( this != (SURFACE *)-624LL )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v1, 0);
  }
  v3 = (_QWORD *)((char *)this + 232);
  v4 = 0LL;
  v5 = (_QWORD *)*v3;
  if ( *v3 && v5 != v3 )
  {
    v4 = v5 - 6;
  }
  if ( v1 )
  {
    ExReleasePushLockSharedEx(v1, 0);
    KeLeaveCriticalRegion();
  }
  return (struct SFMLOGICALSURFACE *)v4;
}
