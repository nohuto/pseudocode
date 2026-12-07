/*
 * XREFs of ApiSetIsSchemaSealed
 * Callers:
 *     ApiSetComposeSchema_V7
 *     ApiSetLoadSchemaWithExtensions
 * Callees:
 *     <none>
 */

char __fastcall ApiSetIsSchemaSealed(__int64 a1)
{
  char result; // al
  int v2; // eax

  result = 0;
  if ( *(_DWORD *)a1 == 6 )
  {
    v2 = *(_DWORD *)(a1 + 8);
    if ( (v2 & 4) != 0 && *(_BYTE *)(a1 + 28) == 7 )
    {
      LOBYTE(v2) = *(_BYTE *)(a1 + 30);
    }
  }
  else
  {
    if ( *(_BYTE *)a1 != 7 )
    {
      return result;
    }
    LOBYTE(v2) = *(_BYTE *)(a1 + 2);
  }
  return v2 & 1;
}
