/*
 * XREFs of CreateTransientParentChain @ 0x18010B040
 * Callers:
 *     CreateTransientSpecificChain @ 0x18010B08C (CreateTransientSpecificChain.c)
 * Callees:
 *     MakeNamedLocaleHashNode @ 0x18003925C (MakeNamedLocaleHashNode.c)
 *     FindNamedLocaleHashNode @ 0x1800517F4 (FindNamedLocaleHashNode.c)
 */

__int64 __fastcall CreateTransientParentChain(__int16 *pszSrc)
{
  __int64 result; // rax

  do
  {
    result = FindNamedLocaleHashNode(pszSrc);
    if ( !result )
    {
      result = (__int64)MakeNamedLocaleHashNode((unsigned __int16 *)pszSrc, 0);
      if ( !result )
        break;
    }
    pszSrc = *(__int16 **)(result + 24);
    if ( !pszSrc )
      break;
  }
  while ( *pszSrc );
  return result;
}
