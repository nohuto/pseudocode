/*
 * XREFs of wil::details::ScopeExitFn__lambda_63a193f6de88a525c696dbdeff3ea2b6___::_ScopeExitFn__lambda_63a193f6de88a525c696dbdeff3ea2b6___ @ 0x18015E148
 * Callers:
 *     _lambda_9073771774db34276c44eea49def1564_::operator() @ 0x18000DBA8 (_lambda_9073771774db34276c44eea49def1564_--operator().c)
 * Callees:
 *     RegDeleteTreeW @ 0x18005E030 (RegDeleteTreeW.c)
 */

LSTATUS __fastcall wil::details::ScopeExitFn__lambda_63a193f6de88a525c696dbdeff3ea2b6___::_ScopeExitFn__lambda_63a193f6de88a525c696dbdeff3ea2b6___(
        __int64 a1)
{
  LSTATUS result; // eax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    return RegDeleteTreeW(**(HKEY **)a1, *(LPCWSTR *)(*(_QWORD *)(a1 + 8) + 8LL));
  }
  return result;
}
