/*
 * XREFs of CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY
 * Callers:
 *     IsolationAwareLoadIconWithScaleDown
 * Callees:
 *     IsolationAwarePrivatenPgViNgRzlnPgpgk
 *     IsolationAwarePrivatezltRgCebPnQQeRff
 */

FARPROC CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY()
{
  FARPROC v0; // rbx
  int v1; // edi
  DWORD LastError; // edi
  ULONG_PTR ulCookie; // [rsp+40h] [rbp+8h] BYREF

  v0 = 0LL;
  v1 = 0;
  ulCookie = 0LL;
  if ( IsolationAwarePrivateT_SqbjaYRiRY || (v1 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&ulCookie)) != 0 )
  {
    v0 = IsolationAwarePrivatezltRgCebPnQQeRff();
  }
  if ( !IsolationAwarePrivateT_SqbjaYRiRY && v1 )
  {
    if ( v0 )
    {
      LastError = 0;
    }
    else
    {
      LastError = GetLastError();
    }
    DeactivateActCtx(0, ulCookie);
    if ( !v0 )
    {
      SetLastError(LastError);
    }
  }
  return v0;
}
