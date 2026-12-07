/*
 * XREFs of I_MinAsn1ScanFrac
 * Callers:
 *     I_MinAsn1CalculateTimeOffset
 *     I_MinAsn1DecodeGeneralizedTimeFraction
 * Callees:
 *     ?RtlIntAdd@@YAJHHPEAH@Z
 *     ?RtlIntMult@@YAJHHPEAH@Z
 *     isdigit
 */

char __fastcall I_MinAsn1ScanFrac(_BYTE *a1, unsigned int a2, char a3, int *a4, int *a5, unsigned int *a6)
{
  unsigned int v6; // edi
  char result; // al

  v6 = 0;
  *a4 = 0;
  for ( *a5 = 0; v6 < a2; ++a1 )
  {
    if ( isdigit((unsigned __int8)*a1) )
    {
      if ( (int)RtlIntAdd(*a5, 1, a5) < 0
        || (int)RtlIntMult(*a4, 10, a4) < 0
        || (int)RtlIntAdd(*a4, (unsigned int)(unsigned __int8)*a1 - 48, a4) < 0 )
      {
        return 0;
      }
    }
    else if ( *a1 != 58 || !a3 )
    {
      break;
    }
    ++v6;
  }
  result = 1;
  *a6 = v6;
  return result;
}
