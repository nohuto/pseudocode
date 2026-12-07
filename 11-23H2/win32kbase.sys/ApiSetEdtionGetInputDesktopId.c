/*
 * XREFs of ApiSetEdtionGetInputDesktopId
 * Callers:
 *     ?Enable@MouseInterceptState@CMouseProcessor@@QEAA_NW4_MOUSE_PREINTERCEPT_BEHAVIOR@@@Z
 *     ?IsCurrentInputDesktopInterceptable@MouseInterceptState@CMouseProcessor@@AEBA_NXZ
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 ApiSetEdtionGetInputDesktopId()
{
  __int64 v0; // rbx

  v0 = 0LL;
  if ( qword_1C028EC60 && (int)qword_1C028EC60() >= 0 && qword_1C028EC68 )
  {
    return qword_1C028EC68();
  }
  return v0;
}
