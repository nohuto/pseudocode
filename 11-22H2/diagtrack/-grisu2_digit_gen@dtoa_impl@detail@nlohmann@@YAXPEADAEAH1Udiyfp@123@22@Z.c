/*
 * XREFs of ?grisu2_digit_gen@dtoa_impl@detail@nlohmann@@YAXPEADAEAH1Udiyfp@123@22@Z @ 0x1801CA750
 * Callers:
 *     ?grisu2@dtoa_impl@detail@nlohmann@@YAXPEADAEAH1Udiyfp@123@22@Z @ 0x1801CA5FC (-grisu2@dtoa_impl@detail@nlohmann@@YAXPEADAEAH1Udiyfp@123@22@Z.c)
 * Callees:
 *     ?find_largest_pow10@dtoa_impl@detail@nlohmann@@YAHIAEAI@Z @ 0x1801CA088 (-find_largest_pow10@dtoa_impl@detail@nlohmann@@YAHIAEAI@Z.c)
 */

void __fastcall nlohmann::detail::dtoa_impl::grisu2_digit_gen(
        nlohmann::detail::dtoa_impl *a1,
        int *a2,
        _DWORD *a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        unsigned __int64 a7)
{
  int *v9; // r14
  int v10; // r13d
  char v11; // cl
  unsigned __int64 v12; // rdi
  __int64 v13; // rbx
  int largest_pow10; // eax
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r11
  unsigned int v17; // r10d
  int v18; // r15d
  int v19; // r12d
  __int64 v20; // r8
  unsigned int v21; // r14d
  unsigned __int64 v22; // rax
  __int64 v23; // r8
  unsigned __int64 v24; // r9
  char v25; // dl
  unsigned __int64 v27; // [rsp+80h] [rbp+28h]

  v9 = a2;
  v10 = -*(_DWORD *)(a6 + 8);
  v11 = -*(_BYTE *)(a6 + 8);
  v12 = 1LL << v11;
  v13 = *(_QWORD *)a6 - *a5;
  v27 = *(_QWORD *)a6 >> v11;
  largest_pow10 = nlohmann::detail::dtoa_impl::find_largest_pow10(
                    (nlohmann::detail::dtoa_impl *)(unsigned int)v27,
                    &a6,
                    (unsigned int *)v27);
  v17 = a6;
  v18 = largest_pow10;
  v19 = 0;
  while ( v18 > 0 )
  {
    v20 = *v9;
    v21 = v20 + 1;
    --v18;
    *((_BYTE *)a1 + v20) = (unsigned int)v27 / v17 + 48;
    *a2 = v20 + 1;
    v27 = (unsigned int)v27 % v17;
    v22 = v15 + (v27 << v10);
    if ( v22 <= v16 )
    {
      *a3 += v18;
      v12 = (unsigned __int64)v17 << v10;
      goto LABEL_10;
    }
    v9 = a2;
    v17 /= 0xAu;
  }
  while ( 1 )
  {
    v23 = *v9;
    v24 = 10 * v15;
    v21 = v23 + 1;
    v25 = (v24 >> v10) + 48;
    *a2 = v23 + 1;
    v15 = (v12 - 1) & v24;
    *((_BYTE *)a1 + v23) = v25;
    ++v19;
    v16 *= 10LL;
    LODWORD(v13) = 10 * v13;
    v22 = v15;
    if ( v15 <= v16 )
      break;
    v9 = a2;
  }
  *a3 -= v19;
LABEL_10:
  nlohmann::detail::dtoa_impl::grisu2_round(a1, (char *)v21, v13, v16, v22, v12, a7);
}
