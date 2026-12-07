/*
 * XREFs of IsForegroundLocked
 * Callers:
 *     _anonymous_namespace_::CanSetForegroundWindow
 *     _anonymous_namespace_::CheckCanonicalForegroundAccess
 *     _anonymous_namespace_::FAllowForegroundActivate
 *     xxxActiveWindowTracking
 * Callees:
 *     <none>
 */

__int64 IsForegroundLocked()
{
  unsigned int v0; // ecx

  v0 = 0;
  if ( guSFWLockCount || gppiLockSFW )
  {
    return 1;
  }
  return v0;
}
