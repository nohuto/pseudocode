/*
 * XREFs of ?Insert@?$map_base@U?$map_impl@IUhstring@winrt@@V?$map@IUhstring@winrt@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@IUhstring@3@@winrt@@QEAA_NAEBIAEBUhstring@2@@Z
 * Callers:
 *     ?Insert@?$produce@U?$map_impl@IUhstring@winrt@@V?$map@IUhstring@winrt@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUhstring@winrt@@@std@@@4@@std@@Usingle_threaded_collection_base@impl@2@@impl@winrt@@U?$IMap@IUhstring@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@UEAAHIPEAXPEA_N@Z
 * Callees:
 *     ??$_Emplace@AEBIAEBUhstring@winrt@@@?$_Tree@V?$_Tmap_traits@IUhstring@winrt@@U?$less@I@std@@V?$allocator@U?$pair@$$CBIUhstring@winrt@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBIUhstring@winrt@@@std@@PEAX@std@@_N@1@AEBIAEBUhstring@winrt@@@Z
 *     ??4hstring@winrt@@QEAAAEAU01@AEBU01@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
bool __fastcall winrt::map_base<winrt::impl::map_impl<unsigned int,winrt::hstring,std::map<unsigned int,winrt::hstring>,winrt::impl::single_threaded_collection_base>,unsigned int,winrt::hstring>::Insert(
        volatile signed __int32 *a1,
        unsigned int *a2,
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
  std::_Tree<std::_Tmap_traits<unsigned int,winrt::hstring,std::less<unsigned int>,std::allocator<std::pair<unsigned int const,winrt::hstring>>,0>>::_Emplace<unsigned int const &,winrt::hstring const &>(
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
