/*
 * XREFs of ??$_Med3_unchecked@PEAIU?$less@X@std@@@std@@YAXPEAI00U?$less@X@0@@Z @ 0x18013ED98
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAIU?$less@X@std@@@std@@YA?AU?$pair@PEAIPEAI@0@PEAI0U?$less@X@0@@Z @ 0x18013EE88 (--$_Partition_by_median_guess_unchecked@PEAIU-$less@X@std@@@std@@YA-AU-$pair@PEAIPEAI@0@PEAI0U-$.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Med3_unchecked<unsigned int *,std::less<void>>(
        unsigned int *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 result; // rax
  unsigned int v5; // r8d

  result = *a2;
  if ( (unsigned int)result < *a1 )
  {
    *a2 = *a1;
    *a1 = result;
    result = *a2;
  }
  v5 = *a3;
  if ( *a3 < (unsigned int)result )
  {
    *a3 = result;
    *a2 = v5;
    result = *a1;
    if ( v5 < (unsigned int)result )
    {
      *a2 = result;
      *a1 = v5;
    }
  }
  return result;
}
