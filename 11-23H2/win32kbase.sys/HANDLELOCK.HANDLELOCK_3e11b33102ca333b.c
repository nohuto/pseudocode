/*
 * XREFs of ??0HANDLELOCK@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@HHH@Z
 * Callers:
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     ?HmgLockExFastOpt@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EH@Z
 *     ?HmgShareLockCheckFastOpt@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@E@Z
 *     HmgFreeFast
 *     HmgLockIgnoreOwnerFastOpt
 * Callees:
 *     ?vLockHandle@HANDLELOCK@@AEAAXIHHH@Z
 */

HANDLELOCK *__fastcall HANDLELOCK::HANDLELOCK(
        HANDLELOCK *this,
        struct Gre::Base::SESSION_GLOBALS *a2,
        struct HOBJ__ *a3,
        int a4,
        int a5)
{
  *((_QWORD *)this + 3) = a2;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  HANDLELOCK::vLockHandle(this, (unsigned __int16)a3 | ((unsigned int)a3 >> 8) & 0xFF0000, a4, a5, 0);
  return this;
}
