/*
 * XREFs of IsolationAwareLoadLibraryExW @ 0x1803EF208
 * Callers:
 *     ?Initialize@CHardwareButtonFlyout@@AEAAJXZ @ 0x1803ED8BC (-Initialize@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     IsolationAwarePrivatenPgViNgRzlnPgpgk @ 0x1803EF350 (IsolationAwarePrivatenPgViNgRzlnPgpgk.c)
 */

HMODULE IsolationAwareLoadLibraryExW()
{
  int v0; // eax
  HMODULE Library; // rax
  HMODULE v3; // rbx
  BOOL v4; // edi
  DWORD LastError; // esi
  ULONG_PTR ulCookie; // [rsp+48h] [rbp+10h] BYREF

  ulCookie = 0LL;
  if ( IsolationAwarePrivateT_SAbnPgpgk
    || IsolationAwarePrivateT_SqbjaYRiRY
    || (v0 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&ulCookie)) != 0 )
  {
    v0 = 1;
  }
  if ( !v0 )
    return 0LL;
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  v3 = Library;
  if ( !IsolationAwarePrivateT_SAbnPgpgk || !IsolationAwarePrivateT_SqbjaYRiRY )
  {
    v4 = Library == 0LL;
    if ( Library )
      LastError = 0;
    else
      LastError = GetLastError();
    DeactivateActCtx(0, ulCookie);
    if ( v4 )
      SetLastError(LastError);
  }
  return v3;
}
