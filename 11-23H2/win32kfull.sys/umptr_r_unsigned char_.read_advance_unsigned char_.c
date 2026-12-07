/*
 * XREFs of ??$read_advance@E@?$umptr_r@E@@QEAA_NPEAE@Z
 * Callers:
 *     ?GrePolyDraw@@YAHPEAUHDC__@@AEAV?$umptr_r@UtagPOINT@@@@AEAV?$umptr_r@E@@K@Z
 * Callees:
 *     ??$read@E@?$umptr_r@E@@QEBA_NPEAE_K_J@Z
 *     ?ssizet_add_to_sizet@?$umptr@E@@SA_N_K_JPEA_K@Z
 */

char __fastcall umptr_r<unsigned char>::read_advance<unsigned char>(__int64 a1, void *a2)
{
  char v3; // r11
  unsigned __int64 v4; // rcx
  unsigned __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v3 = umptr_r<unsigned char>::read<unsigned char>(a1, a2, 1uLL, 0LL);
  if ( v3 )
  {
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
  }
  return v3;
}
