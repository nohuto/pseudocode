/*
 * XREFs of IsolationAwarePrivatezltRgCebPnQQeRff @ 0x1803EC16C
 * Callers:
 *     CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY @ 0x1803EBBA0 (CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY.c)
 * Callees:
 *     IsolationAwarePrivatezlybNQyVOeNelJ @ 0x1803EC1D0 (IsolationAwarePrivatezlybNQyVOeNelJ.c)
 */

FARPROC IsolationAwarePrivatezltRgCebPnQQeRff()
{
  HMODULE v0; // rax
  __int64 v1; // rbx

  v0 = `CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY'::`2'::m;
  v1 = 0LL;
  if ( `CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY'::`2'::m )
    return GetProcAddress(v0, "LoadIconWithScaleDown");
  v0 = IsolationAwarePrivatezlybNQyVOeNelJ(L"Comctl32.dll");
  if ( v0 )
  {
    `CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY'::`2'::m = v0;
    return GetProcAddress(v0, "LoadIconWithScaleDown");
  }
  return (FARPROC)v1;
}
