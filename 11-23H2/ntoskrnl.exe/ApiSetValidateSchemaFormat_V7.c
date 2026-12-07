/*
 * XREFs of ApiSetValidateSchemaFormat_V7
 * Callers:
 *     ApiSetComposeSchema_V7
 *     ApiSetValidateSchemaFormat
 * Callees:
 *     ApiSetValidateSchemaElements_V7
 *     ApiSetValidateSchemaHeader_V7
 */

__int64 __fastcall ApiSetValidateSchemaFormat_V7(__int64 a1, unsigned int a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = a1;
  if ( *(_BYTE *)a1 != 7 )
  {
    if ( *(_DWORD *)a1 != 6 )
    {
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(a1 + 8) & 4) == 0 )
    {
      return 3221225485LL;
    }
    v2 = a1 + 28;
    if ( *(_BYTE *)(a1 + 28) != 7 )
    {
      return 3221225485LL;
    }
  }
  result = ApiSetValidateSchemaHeader_V7(v2, a2);
  if ( (int)result >= 0 )
  {
    return ApiSetValidateSchemaElements_V7(v2);
  }
  return result;
}
