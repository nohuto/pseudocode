/*
 * XREFs of umptr_r_unsigned_char_::read_advance_if_unsigned_char__lambda_dbbf8546bc340ff511f2cff186eaaf73___
 * Callers:
 *     ?GrePolyDraw@@YAHPEAUHDC__@@AEAV?$umptr_r@UtagPOINT@@@@AEAV?$umptr_r@E@@K@Z
 * Callees:
 *     ??$read@E@?$umptr_r@E@@QEBA_NPEAE_K_J@Z
 *     ?ssizet_add_to_sizet@?$umptr@E@@SA_N_K_JPEA_K@Z
 */

char __fastcall umptr_r_unsigned_char_::read_advance_if_unsigned_char__lambda_dbbf8546bc340ff511f2cff186eaaf73___(
        __int64 a1,
        _BYTE *a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *(_QWORD *)(a1 + 8) == *(_QWORD *)(a1 + 16)
    || !umptr_r<unsigned char>::read<unsigned char>(a1, a2, 1uLL, 0LL)
    || (*a2 & 0xFE) != 4 )
  {
    return 0;
  }
  v4 = *(_QWORD *)(a1 + 16);
  v6 = 0LL;
  if ( umptr<unsigned char>::ssizet_add_to_sizet(v4, 1uLL, (__int64)&v6) && v6 <= *(_QWORD *)(a1 + 8) )
  {
    *(_QWORD *)(a1 + 16) = v6;
  }
  else
  {
    *(_BYTE *)(a1 + 24) = 1;
  }
  return 1;
}
