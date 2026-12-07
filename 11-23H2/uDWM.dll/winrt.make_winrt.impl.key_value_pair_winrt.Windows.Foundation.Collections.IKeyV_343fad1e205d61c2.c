/*
 * XREFs of ??$make@U?$key_value_pair@U?$IKeyValuePair@Uhstring@winrt@@N@Collections@Foundation@Windows@winrt@@@impl@winrt@@AEBUhstring@3@AEBN@winrt@@YA?A_PAEBUhstring@0@AEBN@Z
 * Callers:
 *     ?current_value_withlock@iterator@?$iterable_base@U?$map_impl@Uhstring@winrt@@NV?$map@Uhstring@winrt@@NU?$less@Uhstring@winrt@@@std@@V?$allocator@U?$pair@$$CBUhstring@winrt@@N@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IKeyValuePair@Uhstring@winrt@@N@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@AEBA?AU?$IKeyValuePair@Uhstring@winrt@@N@Collections@Foundation@Windows@3@XZ
 * Callees:
 *     ??0?$heap_implements@U?$key_value_pair@U?$IKeyValuePair@Uhstring@winrt@@N@Collections@Foundation@Windows@winrt@@@impl@winrt@@@impl@winrt@@QEAA@Uhstring@2@N@Z
 *     ?create_hstring_on_heap@impl@winrt@@YAPEAUhstring_header@12@PEBGI@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
volatile signed __int32 *__fastcall winrt::make<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,double>>,winrt::hstring const &,double const &>(
        volatile signed __int32 *a1,
        __int64 *a2,
        double *a3)
{
  volatile signed __int32 *hstring_on_heap; // rbx
  _QWORD *v7; // rsi
  double v8; // xmm6_8
  __int64 v9; // rcx
  volatile signed __int32 *v11; // [rsp+60h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+78h] [rbp+20h]

  v11 = a1;
  hstring_on_heap = 0LL;
  v7 = (_QWORD *)(*(__int64 (__fastcall **)(WPF::HeapBase *, __int64))(*(_QWORD *)WPF::g_pProcessHeap + 8LL))(
                   WPF::g_pProcessHeap,
                   40LL);
  v12 = v7;
  if ( v7 )
  {
    v8 = *a3;
    v9 = *a2;
    if ( *a2 )
    {
      if ( (*(_BYTE *)v9 & 1) != 0 )
      {
        hstring_on_heap = (volatile signed __int32 *)winrt::impl::create_hstring_on_heap(
                                                       *(winrt::impl **)(v9 + 16),
                                                       (winrt::impl *)*(unsigned int *)(v9 + 4));
      }
      else
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 24), 1u);
        hstring_on_heap = (volatile signed __int32 *)v9;
      }
    }
    v11 = hstring_on_heap;
    hstring_on_heap = (volatile signed __int32 *)winrt::impl::heap_implements<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,double>>>::heap_implements<winrt::impl::key_value_pair<winrt::Windows::Foundation::Collections::IKeyValuePair<winrt::hstring,double>>>(
                                                   v7,
                                                   &v11,
                                                   v8);
  }
  *(_QWORD *)a1 = (unsigned __int64)(hstring_on_heap + 4) & -(__int64)(hstring_on_heap != 0LL);
  return a1;
}
