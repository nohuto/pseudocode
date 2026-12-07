/*
 * XREFs of ?Append@?$produce@U?$vector_impl@Uhstring@winrt@@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IVector@Uhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@AEBUhstring@winrt@@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@QEAAPEAUhstring@winrt@@QEAU23@AEBU23@@Z
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z
 */

__int64 __fastcall winrt::impl::produce<winrt::impl::vector_impl<winrt::hstring,std::vector<winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IVector<winrt::hstring>>::Append(
        __int64 a1,
        winrt::impl *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  _QWORD *v4; // rdi
  __int64 result; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF
  winrt::impl *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = a2;
  try
  {
    v2 = (a1 - 16) & -(__int64)(a1 != 0);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 40));
    v3 = v2 & -(__int64)(v2 != -40);
    v4 = *(_QWORD **)(v3 + 0x38);
    if ( v4 == *(_QWORD **)(v3 + 0x40) )
    {
      std::vector<winrt::hstring>::_Emplace_reallocate<winrt::hstring const &>(
        (volatile signed __int32 ***)(v3 + 48),
        *(volatile signed __int32 ***)(v3 + 56),
        &v7);
    }
    else
    {
      *v4 = winrt::impl::duplicate_hstring(v7, a2);
      *(_QWORD *)(v3 + 56) += 8LL;
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)*winrt::to_hresult(&v6);
  }
  return result;
}
