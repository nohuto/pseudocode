/*
 * XREFs of NtUserfnSHELLSYNCDISPLAYCHANGED
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 */

__int64 NtUserfnSHELLSYNCDISPLAYCHANGED()
{
  PtiCurrentShared();
  UserSetLastError(5);
  return 0LL;
}
