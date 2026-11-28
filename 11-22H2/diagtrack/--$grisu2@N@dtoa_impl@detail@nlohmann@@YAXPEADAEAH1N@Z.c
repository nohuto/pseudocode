/*
 * XREFs of ??$grisu2@N@dtoa_impl@detail@nlohmann@@YAXPEADAEAH1N@Z @ 0x1801B981C
 * Callers:
 *     ??$to_chars@N@detail@nlohmann@@YAPEADPEADPEBDN@Z @ 0x1801BADB4 (--$to_chars@N@detail@nlohmann@@YAPEADPEADPEBDN@Z.c)
 * Callees:
 *     ??$compute_boundaries@N@dtoa_impl@detail@nlohmann@@YA?AUboundaries@012@N@Z @ 0x1801B8E48 (--$compute_boundaries@N@dtoa_impl@detail@nlohmann@@YA-AUboundaries@012@N@Z.c)
 *     ?grisu2@dtoa_impl@detail@nlohmann@@YAXPEADAEAH1Udiyfp@123@22@Z @ 0x1801CA5FC (-grisu2@dtoa_impl@detail@nlohmann@@YAXPEADAEAH1Udiyfp@123@22@Z.c)
 */

__int64 __fastcall nlohmann::detail::dtoa_impl::grisu2<double>(__int64 a1, __int64 a2, __int64 a3, double a4)
{
  __int128 *v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm2
  __int128 v11; // [rsp+30h] [rbp-68h] BYREF
  __int128 v12; // [rsp+40h] [rbp-58h] BYREF
  __int128 v13; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v14[48]; // [rsp+60h] [rbp-38h] BYREF

  v7 = (__int128 *)nlohmann::detail::dtoa_impl::compute_boundaries<double>((__int64)v14, a4);
  v8 = *v7;
  v9 = v7[1];
  v11 = v7[2];
  v12 = v8;
  v13 = v9;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, __int128 *, __int128 *, __int128 *))nlohmann::detail::dtoa_impl::grisu2)(
           a1,
           a2,
           a3,
           &v13,
           &v12,
           &v11);
}
