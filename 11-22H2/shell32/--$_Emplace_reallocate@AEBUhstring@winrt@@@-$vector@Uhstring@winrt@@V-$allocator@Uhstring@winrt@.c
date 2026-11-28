/*
 * XREFs of ??$_Emplace_reallocate@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAPEAUhstring@winrt@@QEAU23@AEBU23@@Z @ 0x18060A0C8
 * Callers:
 *     ??$emplace@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@1@AEBUhstring@winrt@@@Z @ 0x18060A624 (--$emplace@AEBUhstring@winrt@@@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@.c)
 *     ?Append@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAX@Z @ 0x18060B280 (-Append@-$produce@U-$vector_impl@Uhstring@winrt@@V-$vector@Uhstring@winrt@@V-$allocator@Uhstring.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180085DAC (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@CAXXZ @ 0x18010A1D8 (-_Xlength@-$vector@V-$shared_ptr@VWallpaperVisual@@@std@@V-$allocator@V-$shared_ptr@VWallpaperVi.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1801A0AD8 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z @ 0x180276D18 (-duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z.c)
 *     ??$_Uninitialized_move@PEAUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@QEAU12@0PEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x18056A210 (--$_Uninitialized_move@PEAUhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring.c)
 *     ?_Calculate_growth@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z @ 0x18056A8E0 (-_Calculate_growth@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXQEAUhstring@winrt@@_K1@Z @ 0x18056A91C (-_Change_array@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@AEAAXQEAUhstrin.c)
 */

void **__fastcall std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring const &>(
        void ***a1,
        void **a2,
        winrt::impl **a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // r15
  SIZE_T size_of; // rax
  struct winrt::impl::hstring_header *v10; // rdx
  void **v11; // rdi
  void **v12; // rsi
  void **v13; // rdx
  void **v14; // r8
  void **v15; // rcx
  void **v17; // [rsp+70h] [rbp+8h]
  __int64 v18; // [rsp+78h] [rbp+10h]

  v6 = a2 - *a1;
  v7 = a1[1] - *a1;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<std::shared_ptr<WallpaperVisual>>::_Xlength();
  v18 = v7 + 1;
  v8 = std::vector<winrt::hstring>::_Calculate_growth(a1, v7 + 1);
  size_of = std::_Get_size_of_n<8>(v8);
  v11 = (void **)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v12 = &v11[v6];
  try
  {
    *v12 = winrt::impl::duplicate_hstring(*a3, v10);
    v17 = v12;
    v13 = a1[1];
    v14 = v11;
    v15 = *a1;
    if ( a2 != v13 )
    {
      std::_Uninitialized_move<winrt::hstring *>(v15, a2, v11);
      v17 = v11;
      v14 = v12 + 1;
      v13 = a1[1];
      v15 = a2;
    }
    std::_Uninitialized_move<winrt::hstring *>(v15, v13, v14);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<winrt::hstring>>(v17, v12 + 1);
    std::_Deallocate<16,0>(v11, 8 * v8);
    throw;
  }
  std::vector<winrt::hstring>::_Change_array((__int64)a1, (__int64)v11, v18, v8);
  return v12;
}
