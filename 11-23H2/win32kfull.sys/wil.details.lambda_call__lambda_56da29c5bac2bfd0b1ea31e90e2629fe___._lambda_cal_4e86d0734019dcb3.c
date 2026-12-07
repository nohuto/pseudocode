/*
 * XREFs of wil::details::lambda_call__lambda_56da29c5bac2bfd0b1ea31e90e2629fe___::_lambda_call__lambda_56da29c5bac2bfd0b1ea31e90e2629fe___
 * Callers:
 *     ?bInit@UMPDOBJ@@QEAAHXZ
 * Callees:
 *     <none>
 */

_BYTE *__fastcall wil::details::lambda_call__lambda_56da29c5bac2bfd0b1ea31e90e2629fe___::_lambda_call__lambda_56da29c5bac2bfd0b1ea31e90e2629fe___(
        __int64 a1)
{
  _BYTE *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = *(_BYTE **)(a1 + 8);
    if ( *result )
    {
      result = *(_BYTE **)a1;
      *(_BYTE *)(**(_QWORD **)a1 + 80LL) = 1;
    }
  }
  return result;
}
