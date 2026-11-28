/*
 * XREFs of CreateTransientParentChain @ 0x18013DDE0
 * Callers:
 *     CreateTransientSpecificChain @ 0x18013DE2C (CreateTransientSpecificChain.c)
 * Callees:
 *     FindNamedLocaleHashNode @ 0x1800333D8 (FindNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 */

__int64 __fastcall CreateTransientParentChain(unsigned __int16 *a1)
{
  __int64 result; // rax

  do
  {
    result = FindNamedLocaleHashNode();
    if ( !result )
    {
      result = MakeNamedLocaleHashNode(a1, 0);
      if ( !result )
        break;
    }
    a1 = *(unsigned __int16 **)(result + 24);
    if ( !a1 )
      break;
  }
  while ( *a1 );
  return result;
}
