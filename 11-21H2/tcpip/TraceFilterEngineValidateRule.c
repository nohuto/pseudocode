/*
 * XREFs of TraceFilterEngineValidateRule @ 0x1C0128704
 * Callers:
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C012854C (TraceFilterEngineStoreFilterRulesInternal.c)
 * Callees:
 *     <none>
 */

char __fastcall TraceFilterEngineValidateRule(char *a1, unsigned int a2)
{
  unsigned __int64 v3; // r8
  unsigned __int8 v4; // dl
  unsigned __int8 v5; // cl
  char result; // al

  if ( a2 < 4 )
    return 0;
  v3 = *((unsigned __int16 *)a1 + 1);
  if ( v3 > (unsigned __int64)a2 - 4 )
    return 0;
  v4 = *a1;
  if ( (unsigned __int8)*a1 >= 0x21u )
    return 0;
  v5 = a1[1];
  if ( v5 > 6u && (unsigned __int8)(v5 + 125) > 3u )
    return 0;
  if ( ((v5 - 6) & 0x7F) == 0 && (_DWORD)v3 != 8 )
    return 0;
  result = 0;
  if ( (((v5 - 5) & 0x7F) != 0 || (unsigned int)v3 >= 2 && ((_DWORD)v3 != 2 || !*((_WORD *)a1 + 2)))
    && ((unsigned __int8)(v4 - 18) > 1u || (unsigned int)v3 >= 5) )
  {
    return 1;
  }
  return result;
}
