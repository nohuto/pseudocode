/*
 * XREFs of wil::details::ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___::_ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___ @ 0x180449C98
 * Callers:
 *     _lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator() @ 0x1800BCA60 (_lambda_7cd3dcf5cc33d49e298dd54e085e01d3_--operator().c)
 *     __lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator()_::_1_::dtor$0 @ 0x1801873AB (__lambda_7cd3dcf5cc33d49e298dd54e085e01d3_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x1800BC054 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___::_ScopeExitFn__lambda_b214dab36790bc89ca8a96b5fcae9d8e___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return _TrayLoadInProc((__int128 *)&CLSID_PostBootReminder, 2);
  }
  return result;
}
