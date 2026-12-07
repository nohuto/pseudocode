/*
 * XREFs of W32kCddDisableGdiHwAcceleration
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     W32GetThreadWin32Thread
 */

__int64 W32kCddDisableGdiHwAcceleration()
{
  unsigned __int64 v0; // rbx

  v0 = 0LL;
  if ( W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) )
  {
    v0 = *((_QWORD *)PtiCurrentShared() + 82);
  }
  return (v0 >> 34) & 1;
}
