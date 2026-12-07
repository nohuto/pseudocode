/*
 * XREFs of ??0XDCOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@AEAVDCOBJ@@@Z
 *     ??0DCOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callees:
 *     ?IsGlobalsOptimizationFeatureEnabled@@YA_NXZ
 */

XDCOBJ *__fastcall XDCOBJ::XDCOBJ(XDCOBJ *this, struct Gre::Base::SESSION_GLOBALS *a2)
{
  bool v4; // al
  struct Gre::Base::SESSION_GLOBALS *v5; // r8
  bool v6; // zf
  XDCOBJ *result; // rax

  v4 = IsGlobalsOptimizationFeatureEnabled();
  v5 = (struct Gre::Base::SESSION_GLOBALS *)&Gre::Base::UnusedGlobals;
  v6 = !v4;
  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  result = this;
  if ( !v6 )
  {
    v5 = a2;
  }
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 2) = v5;
  return result;
}
