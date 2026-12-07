/*
 * XREFs of _lambda_dd20a21c1036dd3f8b0b2bbf83f8cf17_::operator()
 * Callers:
 *     ?RestoreRemoteSystemsDataAndNotifyOnLocal@RemoteSystemDataModel@factory_implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUhstring@6@AEBV?$vector@UWindowId@UI@Windows@winrt@@V?$allocator@UWindowId@UI@Windows@winrt@@@std@@@std@@@Z
 * Callees:
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     std::_Sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_dd20a21c1036dd3f8b0b2bbf83f8cf17_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  volatile signed __int32 *v6; // r8
  __int16 v7; // dx
  __int64 v8; // rsi
  unsigned __int64 v9; // rbx
  __int64 v10; // rcx
  int v11; // eax
  volatile signed __int32 *v13; // [rsp+28h] [rbp-28h] BYREF
  __int128 v14; // [rsp+30h] [rbp-20h]
  __int16 v15; // [rsp+40h] [rbp-10h]

  LOBYTE(a4) = a2;
  std::_Sort_unchecked_RemoteSystemData::RemoteSystem____lambda_e3fde369f46668a79a17c803abc8f6e1___(
    *(_QWORD *)a3,
    *(__int64 **)(a3 + 8),
    (__int64)(*(_QWORD *)(a3 + 8) - *(_QWORD *)a3) >> 5,
    a4);
  v6 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v7 = -1;
  v15 = -1;
  v8 = *(_QWORD *)(a3 + 8);
  v9 = *(_QWORD *)a3;
  if ( v9 == v8 )
  {
    v10 = *((_QWORD *)&v14 + 1);
    v11 = v14;
  }
  else
  {
    do
    {
      winrt::hstring::operator=(&v13, (winrt::impl **)v9);
      v10 = *(_QWORD *)(v9 + 16);
      *((_QWORD *)&v14 + 1) = v10;
      v11 = v14;
      if ( *(_DWORD *)(v9 + 8) != 100 )
      {
        v11 = *(_DWORD *)(v9 + 8);
      }
      LODWORD(v14) = v11;
      v9 += 32LL;
    }
    while ( v9 != v8 );
    v7 = v15;
    v6 = v13;
  }
  v13 = 0LL;
  *(_QWORD *)a2 = v6;
  *(_DWORD *)(a2 + 8) = v11;
  *(_QWORD *)(a2 + 16) = v10;
  *(_WORD *)(a2 + 24) = v7;
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
  return a2;
}
