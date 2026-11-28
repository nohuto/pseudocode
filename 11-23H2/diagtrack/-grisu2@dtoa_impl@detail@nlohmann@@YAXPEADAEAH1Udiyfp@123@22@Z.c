/*
 * XREFs of ?grisu2@dtoa_impl@detail@nlohmann@@YAXPEADAEAH1Udiyfp@123@22@Z @ 0x1801C960C
 * Callers:
 *     ??$grisu2@N@dtoa_impl@detail@nlohmann@@YAXPEADAEAH1N@Z @ 0x1801B884C (--$grisu2@N@dtoa_impl@detail@nlohmann@@YAXPEADAEAH1N@Z.c)
 * Callees:
 *     ?grisu2_digit_gen@dtoa_impl@detail@nlohmann@@YAXPEADAEAH1Udiyfp@123@22@Z @ 0x1801C9760 (-grisu2_digit_gen@dtoa_impl@detail@nlohmann@@YAXPEADAEAH1Udiyfp@123@22@Z.c)
 *     ?mul@diyfp@dtoa_impl@detail@nlohmann@@SA?AU1234@AEBU1234@0@Z @ 0x1801C9E74 (-mul@diyfp@dtoa_impl@detail@nlohmann@@SA-AU1234@AEBU1234@0@Z.c)
 */

__int64 __fastcall nlohmann::detail::dtoa_impl::grisu2(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __m128i v10; // xmm6
  __int128 v11; // xmm0
  __int128 v13; // [rsp+30h] [rbp-50h] BYREF
  __int128 v14; // [rsp+40h] [rbp-40h] BYREF
  __int128 v15; // [rsp+50h] [rbp-30h] BYREF
  __int128 v16; // [rsp+60h] [rbp-20h] BYREF

  v10 = `nlohmann::detail::dtoa_impl::get_cached_power_for_binary_exponent'::`2'::kCachedPowers[((-61
                                                                                                - *(_DWORD *)(a6 + 8) > 0)
                                                                                               + 307
                                                                                               + 78913
                                                                                               * (-61
                                                                                                - *(_DWORD *)(a6 + 8))
                                                                                               / 0x40000)
                                                                                              / 8];
  *(_QWORD *)&v13 = `nlohmann::detail::dtoa_impl::get_cached_power_for_binary_exponent'::`2'::kCachedPowers[((-61 - *(_DWORD *)(a6 + 8) > 0) + 307 + 78913 * (-61 - *(_DWORD *)(a6 + 8)) / 0x40000) / 8].m128i_i64[0];
  DWORD2(v13) = _mm_cvtsi128_si32(_mm_srli_si128(v10, 8));
  nlohmann::detail::dtoa_impl::diyfp::mul(&v16, a5, &v13);
  nlohmann::detail::dtoa_impl::diyfp::mul(&v14, a4, &v13);
  nlohmann::detail::dtoa_impl::diyfp::mul(&v15, a6, &v13);
  *(_QWORD *)&v13 = v14 + 1;
  DWORD2(v13) = DWORD2(v14);
  *(_QWORD *)&v14 = v15 - 1;
  DWORD2(v14) = DWORD2(v15);
  v15 = v14;
  v11 = v13;
  *a3 = -_mm_cvtsi128_si32(_mm_srli_si128(v10, 12));
  v14 = v11;
  return ((__int64 (__fastcall *)(__int64, __int64, _DWORD *, __int128 *, __int128 *, __int128 *, _QWORD, _DWORD))nlohmann::detail::dtoa_impl::grisu2_digit_gen)(
           a1,
           a2,
           a3,
           &v14,
           &v16,
           &v15,
           v13,
           DWORD2(v13));
}
