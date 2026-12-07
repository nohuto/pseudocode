/*
 * XREFs of IsUserResetPointerSupported
 * Callers:
 *     ?DxgkEngSetDisplayModeCallback@@YAJU_LUID@@I@Z
 *     DxgkEngResetPointer
 * Callees:
 *     _guard_dispatch_icall_nop
 */

__int64 IsUserResetPointerSupported()
{
  if ( qword_1C028C440 )
  {
    return qword_1C028C440();
  }
  else
  {
    return 3221225659LL;
  }
}
