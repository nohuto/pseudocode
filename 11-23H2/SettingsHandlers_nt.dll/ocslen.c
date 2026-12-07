/*
 * XREFs of ?ocslen@@YAHPEBG@Z
 * Callers:
 *     ?Add@CExpansionVector@ATL@@QEAAHPEBG0@Z
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z
 *     ?ocscpy_s@@YA_NPEAG_KPEBG@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ocslen(const unsigned __int16 *a1)
{
  __int64 result; // rax

  if ( !a1 )
  {
    return 0LL;
  }
  result = -1LL;
  do
  {
    ++result;
  }
  while ( a1[result] );
  return result;
}
