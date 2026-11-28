/*
 * XREFs of wil::details::ScopeExitFn__lambda_e24fee730cd24fae5eccaf05139a20d7___::_ScopeExitFn__lambda_e24fee730cd24fae5eccaf05139a20d7___ @ 0x1801684AC
 * Callers:
 *     _UtilIsEdu_::_1_::dtor$0 @ 0x1803160EF (_UtilIsEdu_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_e24fee730cd24fae5eccaf05139a20d7___::_ScopeExitFn__lambda_e24fee730cd24fae5eccaf05139a20d7___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return RoUninitialize(a1);
  }
  return result;
}
