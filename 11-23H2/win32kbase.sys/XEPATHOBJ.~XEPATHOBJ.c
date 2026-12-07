/*
 * XREFs of ??1XEPATHOBJ@@QEAA@XZ
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?hpath@DC@@QEAAPEAUHPATH__@@PEAU2@@Z
 *     HmgCheckDCForPrivateReferences
 * Callees:
 *     _guard_dispatch_icall_nop
 *     PopThreadGuardedObject
 */

void __fastcall XEPATHOBJ::~XEPATHOBJ(XEPATHOBJ *this)
{
  if ( qword_1C028CC78 && (int)qword_1C028CC78() >= 0 && qword_1C028CC80 )
  {
    qword_1C028CC80(this);
  }
  if ( *((_DWORD *)this + 28) )
  {
    PopThreadGuardedObject((_QWORD *)this + 10);
    *((_DWORD *)this + 28) = 0;
  }
}
