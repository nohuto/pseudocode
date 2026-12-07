/*
 * XREFs of ??$_Assign_range@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@0Uforward_iterator_tag@1@@Z
 * Callers:
 *     ?ReplaceAll@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAX@Z
 * Callees:
 *     ??$_Copy_unchecked@PEBUhstring@winrt@@PEAU12@@std@@YAPEAUhstring@winrt@@PEBU12@0PEAU12@@Z
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ??$_Uninitialized_copy@PEBUhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@YAPEAUhstring@winrt@@QEBU12@0PEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAX_K@Z
 */

void __fastcall std::vector<winrt::hstring>::_Assign_range<winrt::hstring const *>(
        __int64 a1,
        winrt::impl **a2,
        winrt::impl **a3)
{
  unsigned __int64 v6; // rcx
  volatile signed __int32 **v7; // r8
  unsigned __int64 v8; // r9
  winrt::impl **v9; // rbx
  volatile signed __int32 **v10; // rbx

  v6 = a3 - a2;
  v7 = *(volatile signed __int32 ***)a1;
  v8 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 3;
  if ( v6 <= v8 )
  {
    v10 = &v7[v6];
    std::_Copy_unchecked<winrt::hstring const *,winrt::hstring *>(a2, a3, v7);
    std::_Destroy_range<std::allocator<winrt::hstring>>(v10, *(volatile signed __int32 ***)(a1 + 8));
  }
  else
  {
    if ( v6 > (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v7) >> 3 )
    {
      std::vector<winrt::hstring>::_Clear_and_reserve_geometric(a1, v6);
      v8 = 0LL;
    }
    v9 = &a2[v8];
    std::_Copy_unchecked<winrt::hstring const *,winrt::hstring *>(a2, v9, *(volatile signed __int32 ***)a1);
    v10 = (volatile signed __int32 **)std::_Uninitialized_copy<winrt::hstring const *>(
                                        v9,
                                        a3,
                                        *(winrt::hstring **)(a1 + 8));
  }
  *(_QWORD *)(a1 + 8) = v10;
}
