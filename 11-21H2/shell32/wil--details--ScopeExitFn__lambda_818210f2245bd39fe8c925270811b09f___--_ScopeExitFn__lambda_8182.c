/*
 * XREFs of wil::details::ScopeExitFn__lambda_818210f2245bd39fe8c925270811b09f___::_ScopeExitFn__lambda_818210f2245bd39fe8c925270811b09f___ @ 0x180492610
 * Callers:
 *     _CProperTreeHost::CacheAppEnterpriseIds_::_1_::dtor$4 @ 0x180492BB1 (_CProperTreeHost--CacheAppEnterpriseIds_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::details::ScopeExitFn__lambda_818210f2245bd39fe8c925270811b09f___::_ScopeExitFn__lambda_818210f2245bd39fe8c925270811b09f___(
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
