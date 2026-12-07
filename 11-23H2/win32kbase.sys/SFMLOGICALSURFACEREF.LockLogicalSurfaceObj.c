/*
 * XREFs of ?LockLogicalSurfaceObj@SFMLOGICALSURFACEREF@@AEAAXPEAUHLSURF__@@@Z
 * Callers:
 *     bMigrateSurfaceForConversion
 * Callees:
 *     HmgLockEx
 */

void __fastcall SFMLOGICALSURFACEREF::LockLogicalSurfaceObj(SFMLOGICALSURFACEREF *this, struct HOBJ__ *a2)
{
  if ( a2 )
  {
    *((_QWORD *)this + 4) = HmgLockEx(a2, 18, 0);
  }
}
