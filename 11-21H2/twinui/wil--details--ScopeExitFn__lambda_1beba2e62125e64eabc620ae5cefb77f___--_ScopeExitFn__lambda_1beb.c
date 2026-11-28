/*
 * XREFs of wil::details::ScopeExitFn__lambda_1beba2e62125e64eabc620ae5cefb77f___::_ScopeExitFn__lambda_1beba2e62125e64eabc620ae5cefb77f___ @ 0x1802CA218
 * Callers:
 *     __lambda_dbf4d5fa76b25008956a204a151d89de_::operator()_::_1_::dtor$1 @ 0x1800DA607 (__lambda_dbf4d5fa76b25008956a204a151d89de_--operator()_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_1beba2e62125e64eabc620ae5cefb77f___::_ScopeExitFn__lambda_1beba2e62125e64eabc620ae5cefb77f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return CloseState(*(_QWORD *)a1);
  }
  return result;
}
