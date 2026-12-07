/*
 * XREFs of ??$fill_n@PEADHD@std@@YAPEADPEADHAEBD@Z
 * Callers:
 *     ??$__append_nine_digits@D@std@@YAXIQEAD@Z
 *     ??$__to_chars@D@std@@YA?AU?$pair@PEADW4errc@std@@@0@QEAD0U__floating_decimal_32@0@W4chars_format@0@II@Z
 * Callees:
 *     memset_0
 */

char *__fastcall std::fill_n<char *,int,char>(char *a1, int a2, unsigned __int8 *a3)
{
  __int64 v4; // rbx

  if ( a2 <= 0 )
  {
    return a1;
  }
  v4 = a2;
  memset_0(a1, *a3, a2);
  return &a1[v4];
}
