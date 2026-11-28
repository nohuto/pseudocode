/*
 * XREFs of ??$_Med3_unchecked@PEAHU?$less@X@std@@@std@@YAXPEAH00U?$less@X@0@@Z @ 0x1802D23B0
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAHU?$less@X@std@@@std@@YA?AU?$pair@PEAHPEAH@0@PEAH0U?$less@X@0@@Z @ 0x1802D23E8 (--$_Partition_by_median_guess_unchecked@PEAHU-$less@X@std@@@std@@YA-AU-$pair@PEAHPEAH@0@PEAH0U-$.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Med3_unchecked<int *,std::less<void>>(int *a1, int *a2, int *a3)
{
  int v3; // eax
  __int64 result; // rax

  v3 = *a2;
  if ( *a2 < *a1 )
  {
    *a2 = *a1;
    *a1 = v3;
  }
  result = (unsigned int)*a3;
  if ( (int)result < *a2 )
  {
    *a3 = *a2;
    *a2 = result;
    if ( (int)result < *a1 )
    {
      *a2 = *a1;
      *a1 = result;
    }
  }
  return result;
}
