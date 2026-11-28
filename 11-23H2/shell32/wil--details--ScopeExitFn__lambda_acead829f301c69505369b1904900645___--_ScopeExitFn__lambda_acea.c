/*
 * XREFs of wil::details::ScopeExitFn__lambda_acead829f301c69505369b1904900645___::_ScopeExitFn__lambda_acead829f301c69505369b1904900645___ @ 0x180125174
 * Callers:
 *     ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1805247A4 (-CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     _CProperTreeHost::CacheAppEnterpriseIds_::_1_::dtor$4 @ 0x180524B8A (_CProperTreeHost--CacheAppEnterpriseIds_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::details::ScopeExitFn__lambda_acead829f301c69505369b1904900645___::_ScopeExitFn__lambda_acead829f301c69505369b1904900645___(
        __int64 a1)
{
  _QWORD *result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    result = *(_QWORD **)a1;
    if ( **(_QWORD **)a1 )
      return (_QWORD *)EdpUtilFreeEnterpriseContext();
  }
  return result;
}
