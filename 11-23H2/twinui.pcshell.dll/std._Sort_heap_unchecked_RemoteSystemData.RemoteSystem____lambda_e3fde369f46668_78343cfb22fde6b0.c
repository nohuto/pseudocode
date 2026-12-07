/*
 * XREFs of std::_Sort_heap_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 * Callers:
 *     std::_Sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 * Callees:
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     std::_Pop_heap_hole_by_index_RemoteSystemData::RemoteSystem___RemoteSystemData::RemoteSystem__lambda_e3fde369f46668a79a17c803abc8f6e1___
 */

void __fastcall std::_Sort_heap_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v5; // rsi
  volatile signed __int32 *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rdi
  __int64 v9; // [rsp+20h] [rbp-38h]
  volatile signed __int32 *v10; // [rsp+30h] [rbp-28h] BYREF
  int v11; // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h]
  __int16 v13; // [rsp+48h] [rbp-10h]

  if ( (__int64)((a2 - a1) & 0xFFFFFFFFFFFFFFE0uLL) >= 64 )
  {
    v5 = a2 - 32;
    do
    {
      v6 = *(volatile signed __int32 **)v5;
      *(_QWORD *)v5 = 0LL;
      v10 = v6;
      v11 = *(_DWORD *)(v5 + 8);
      v12 = *(_QWORD *)(v5 + 16);
      v13 = *(_WORD *)(v5 + 24);
      if ( v5 != a1 )
      {
        v7 = *(_QWORD *)a1;
        *(_QWORD *)a1 = 0LL;
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v5);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v5);
        *(_QWORD *)v5 = v7;
      }
      *(_DWORD *)(v5 + 8) = *(_DWORD *)(a1 + 8);
      v8 = v5 - a1;
      *(_QWORD *)(v5 + 16) = *(_QWORD *)(a1 + 16);
      *(_WORD *)(v5 + 24) = *(_WORD *)(a1 + 24);
      LOBYTE(v9) = a3;
      std::_Pop_heap_hole_by_index_RemoteSystemData::RemoteSystem___RemoteSystemData::RemoteSystem__lambda_e3fde369f46668a79a17c803abc8f6e1___(
        a1,
        0LL,
        (v5 - a1) >> 5,
        (__int64 *)&v10,
        v9);
      winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
      v5 -= 32LL;
    }
    while ( (__int64)(v8 & 0xFFFFFFFFFFFFFFE0uLL) >= 64 );
  }
}
