/*
 * XREFs of wil::details::ScopeExitFn__lambda_8d9747868a8d048f8d6411b2d2abc331___::_ScopeExitFn__lambda_8d9747868a8d048f8d6411b2d2abc331___ @ 0x1802B74E0
 * Callers:
 *     SHGetLocalizedNameAlloc @ 0x1802B9B80 (SHGetLocalizedNameAlloc.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::ScopeExitFn__lambda_8d9747868a8d048f8d6411b2d2abc331___::_ScopeExitFn__lambda_8d9747868a8d048f8d6411b2d2abc331___(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    CoUninitialize();
  }
}
