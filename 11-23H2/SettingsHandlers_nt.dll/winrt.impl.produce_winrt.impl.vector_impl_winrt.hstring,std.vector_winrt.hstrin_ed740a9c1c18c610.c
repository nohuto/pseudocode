/*
 * XREFs of ?ReplaceAll@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Assign_range@PEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXPEBUhstring@winrt@@0Uforward_iterator_tag@1@@Z
 *     ?_Tidy@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::produce<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVector<winrt::hstring>>::ReplaceAll(
        __int64 a1,
        int a2,
        winrt::impl **a3)
{
  __int64 v4; // r10
  winrt::impl **v5; // r8
  __int64 result; // rax
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+58h] [rbp+10h] BYREF

  v4 = (a1 - 16) & -(__int64)(a1 != 0);
  v7 = 0LL;
  v8 = 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 40));
  if ( &v7 != (__int128 *)((v4 & -(__int64)(v4 != -40)) + 48) )
  {
    *(_QWORD *)&v7 = *(_QWORD *)((v4 & -(__int64)(v4 != -40)) + 0x30);
    *(_QWORD *)((v4 & -(__int64)(v4 != -40)) + 0x30) = 0LL;
    *((_QWORD *)&v7 + 1) = *(_QWORD *)((v4 & -(__int64)(v4 != -40)) + 0x38);
    *(_QWORD *)((v4 & -(__int64)(v4 != -40)) + 0x38) = 0LL;
    v8 = *(_QWORD *)((v4 & -(__int64)(v4 != -40)) + 0x40);
    *(_QWORD *)((v4 & -(__int64)(v4 != -40)) + 0x40) = 0LL;
  }
  v5 = &a3[a2];
  try
  {
    std::vector<winrt::hstring>::_Assign_range<winrt::hstring const *>(
      (v4 & -(__int64)(v4 != -40)) + 48,
      a3,
      v5,
      -(v4 + 40));
    std::vector<winrt::hstring>::_Tidy((__int64)&v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return *(unsigned int *)winrt::to_hresult(&v9);
  }
  return result;
}
