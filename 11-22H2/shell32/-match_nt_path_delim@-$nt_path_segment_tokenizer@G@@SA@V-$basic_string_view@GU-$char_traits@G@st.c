/*
 * XREFs of ?match_nt_path_delim@?$nt_path_segment_tokenizer@G@@SA@V?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x180496030
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_OWORD *__fastcall nt_path_segment_tokenizer<unsigned short>::match_nt_path_delim(_OWORD *a1, _QWORD *a2)
{
  _OWORD *result; // rax
  __int128 v3; // [rsp+0h] [rbp-18h]

  if ( a2[1] && *(_WORD *)*a2 == 92 )
  {
    *(_QWORD *)&v3 = *a2;
    *((_QWORD *)&v3 + 1) = 1LL;
  }
  else
  {
    v3 = 0uLL;
  }
  result = a1;
  *a1 = v3;
  return result;
}
