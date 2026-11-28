/*
 * XREFs of WStrLen @ 0x1C0007220
 * Callers:
 *     CalculateMultiStringLength @ 0x1C0013454 (CalculateMultiStringLength.c)
 *     QueryFunctionPdoID @ 0x1C0023550 (QueryFunctionPdoID.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WStrLen(_WORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 && *a1 )
  {
    do
    {
      ++a1;
      result = (unsigned int)(result + 1);
    }
    while ( *a1 );
  }
  return result;
}
