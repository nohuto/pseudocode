/*
 * XREFs of ?Insert@?$map_base@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@_KUhstring@3@@winrt@@QEAA_NAEB_KAEBUhstring@2@@Z
 * Callers:
 *     ?Insert@?$produce@U?$map_impl@_KUhstring@winrt@@V?$map@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IMap@_KUhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAH_KPEAXPEA_N@Z
 * Callees:
 *     ??$_Emplace@AEB_KAEBUhstring@winrt@@@?$_Tree@V?$_Tmap_traits@_KUhstring@winrt@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KUhstring@winrt@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CB_KUhstring@winrt@@@std@@PEAX@std@@_N@1@AEB_KAEBUhstring@winrt@@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

bool __fastcall winrt::map_base<winrt::impl::map_impl<unsigned __int64,winrt::hstring,std::map<unsigned __int64,winrt::hstring>,winrt::impl::single_threaded_collection_base>,unsigned __int64,winrt::hstring>::Insert(
        volatile signed __int32 *a1,
        unsigned __int64 *a2,
        winrt::impl **a3)
{
  __int64 v5; // rcx
  char v6; // bl
  volatile signed __int32 **v7; // rcx
  volatile signed __int32 *v8; // rax
  bool v9; // bl
  volatile signed __int32 *v11; // [rsp+20h] [rbp-28h] BYREF
  char v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h] BYREF
  char v14; // [rsp+38h] [rbp-10h]

  v12 = 0;
  _InterlockedIncrement(a1);
  v5 = (__int64)(a1 + 2);
  if ( !a1 )
  {
    v5 = 48LL;
  }
  std::_Tree<std::_Tmap_traits<unsigned __int64,winrt::hstring,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,winrt::hstring>>,0>>::_Emplace<unsigned __int64 const &,winrt::hstring const &>(
    (__int64 *)v5,
    (__int64)&v13,
    a2,
    (__int64)a3);
  v6 = v14;
  if ( !v14 )
  {
    v7 = (volatile signed __int32 **)(v13 + 40);
    v8 = *(volatile signed __int32 **)(v13 + 40);
    *(_QWORD *)(v13 + 40) = 0LL;
    v11 = v8;
    v12 = 1;
    winrt::hstring::operator=(v7, a3);
  }
  v9 = v6 == 0;
  if ( v12 )
  {
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v11);
  }
  return v9;
}
