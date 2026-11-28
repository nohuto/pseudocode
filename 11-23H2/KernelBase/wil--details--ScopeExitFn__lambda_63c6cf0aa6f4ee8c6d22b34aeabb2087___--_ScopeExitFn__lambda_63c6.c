/*
 * XREFs of wil::details::ScopeExitFn__lambda_63c6cf0aa6f4ee8c6d22b34aeabb2087___::_ScopeExitFn__lambda_63c6cf0aa6f4ee8c6d22b34aeabb2087___ @ 0x18016B484
 * Callers:
 *     CreatePseudoConsoleAsUser @ 0x18016B580 (CreatePseudoConsoleAsUser.c)
 * Callees:
 *     _ClosePseudoConsole @ 0x18016B788 (_ClosePseudoConsole.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_63c6cf0aa6f4ee8c6d22b34aeabb2087___::_ScopeExitFn__lambda_63c6cf0aa6f4ee8c6d22b34aeabb2087___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return ClosePseudoConsole(**(PVOID **)a1);
  }
  return result;
}
