/*
 * XREFs of ?QueryStringNoDelegate@CAssocProgidElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueryStringFallback@CAssocProgidElement@@IEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 *     ?QueryStringNoDelegate@CAssocShellElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z
 */

__int64 __fastcall CAssocProgidElement::QueryStringNoDelegate(__int64 a1, unsigned int a2, const WCHAR *a3, PCWSTR *a4)
{
  __int64 result; // rax

  result = CAssocShellElement::QueryStringNoDelegate(a1, a2, a3, a4);
  if ( (int)result < 0 )
  {
    return CAssocProgidElement::_QueryStringFallback(a1, a2, (__int64)a3, a4);
  }
  return result;
}
