/*
 * XREFs of ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@HHH@Z
 * Callers:
 *     ?HmgDecrementShareReferenceCountExFastOpt@@YAKAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@PEAH@Z
 *     ?HmgIncrementShareReferenceCountFastOpt@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAU_BASEOBJECT@@@Z
 *     HmgDecrementExclusiveReferenceCountExFastOpt
 * Callees:
 *     ?vLockHandle@HANDLELOCK@@AEAAXIHHH@Z
 */

HANDLELOCK *__fastcall HANDLELOCK::HANDLELOCK(
        HANDLELOCK *this,
        struct Gre::Base::SESSION_GLOBALS *a2,
        struct OBJECT *a3,
        __int64 a4,
        int a5,
        int a6)
{
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = a2;
  HANDLELOCK::vLockHandle(this, (unsigned __int16)*(_DWORD *)a3 | (*(_DWORD *)a3 >> 8) & 0xFF0000, 0, a5, a6);
  return this;
}
