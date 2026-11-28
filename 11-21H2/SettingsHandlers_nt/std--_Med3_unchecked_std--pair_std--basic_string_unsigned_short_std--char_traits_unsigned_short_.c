/*
 * XREFs of std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801BBE3C
 * Callers:
 *     std::_Partition_by_median_guess_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___ @ 0x1801BC628 (std--_Partition_by_median_guess_unchecked_std--pair_std--basic_string_unsigned_short_std--char_t.c)
 * Callees:
 *     ??$iter_swap@PEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@PEAU12@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@0@0@Z @ 0x1801BEDD0 (--$iter_swap@PEAU-$pair@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@URadialCon.c)
 */

int __fastcall std::_Med3_unchecked_std::pair_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____Windows::Data::Input::RadialControllerActionsCache_____lambda_2f47a8503fc3fc182d2a5372fd29eb35___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  const WCHAR *v3; // rdi
  const WCHAR *lpString2; // rax
  const WCHAR *v8; // rbx
  const WCHAR *v9; // r8
  const WCHAR *v10; // rax
  const WCHAR *v11; // r8
  int result; // eax

  v3 = (const WCHAR *)(a1 + 32);
  lpString2 = (const WCHAR *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 56) >= 8uLL )
    lpString2 = *(const WCHAR **)v3;
  v8 = (const WCHAR *)(a2 + 32);
  v9 = (const WCHAR *)(a2 + 32);
  if ( *(_QWORD *)(a2 + 56) >= 8uLL )
    v9 = *(const WCHAR **)v8;
  if ( CompareStringW(0x7Fu, 1u, v9, -1, lpString2, -1) == 1 )
    std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
      a2,
      a1);
  v10 = v8;
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
    v10 = *(const WCHAR **)v8;
  v11 = (const WCHAR *)(a3 + 32);
  if ( *(_QWORD *)(a3 + 56) >= 8uLL )
    v11 = *(const WCHAR **)v11;
  result = CompareStringW(0x7Fu, 1u, v11, -1, v10, -1);
  if ( result == 1 )
  {
    std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
      a3,
      a2);
    if ( *((_QWORD *)v3 + 3) >= 8uLL )
      v3 = *(const WCHAR **)v3;
    if ( *((_QWORD *)v8 + 3) >= 8uLL )
      v8 = *(const WCHAR **)v8;
    result = CompareStringW(0x7Fu, 1u, v8, -1, v3, -1);
    if ( result == 1 )
      return std::iter_swap<std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *,std::pair<std::wstring,Windows::Data::Input::RadialControllerActionsCache> *>(
               a2,
               a1);
  }
  return result;
}
