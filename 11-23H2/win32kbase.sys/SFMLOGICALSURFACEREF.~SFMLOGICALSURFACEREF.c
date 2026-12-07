/*
 * XREFs of ??1SFMLOGICALSURFACEREF@@QEAA@XZ
 * Callers:
 *     bMigrateSurfaceForConversion
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PopThreadGuardedObject
 */

void __fastcall SFMLOGICALSURFACEREF::~SFMLOGICALSURFACEREF(SFMLOGICALSURFACEREF *this)
{
  if ( qword_1C028C710 && (int)qword_1C028C710() >= 0 && qword_1C028C718 )
  {
    qword_1C028C718(this);
  }
  PopThreadGuardedObject(this);
}
