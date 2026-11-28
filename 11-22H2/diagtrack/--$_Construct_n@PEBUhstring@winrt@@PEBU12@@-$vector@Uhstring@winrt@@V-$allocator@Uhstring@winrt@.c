/*
 * XREFs of ??$_Construct_n@PEBUhstring@winrt@@PEBU12@@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@AEAAX_K$$QEAPEBUhstring@winrt@@1@Z @ 0x18025FC48
 * Callers:
 *     ?CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$vector@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@V?$allocator@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x180260EC8 (-CallCtacFunction@FilterFunction@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x1800CF248 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ?duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z @ 0x18017BA00 (-duplicate_hstring@impl@winrt@@YAPEAUhstring_header@12@PEAU312@@Z.c)
 *     ??$_Destroy_range@V?$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV?$allocator@Uhstring@winrt@@@0@@Z @ 0x18025FD28 (--$_Destroy_range@V-$allocator@Uhstring@winrt@@@std@@@std@@YAXPEAUhstring@winrt@@QEAU12@AEAV-$al.c)
 *     ??1?$_Tidy_guard@V?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@@std@@QEAA@XZ @ 0x1802605A0 (--1-$_Tidy_guard@V-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@@std@@QEAA@X.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector<winrt::hstring>::_Construct_n<winrt::hstring const *,winrt::hstring const *>(
        _QWORD *a1,
        unsigned __int64 a2,
        winrt::impl ***a3,
        winrt::impl ***a4)
{
  size_t size_of; // rax
  struct winrt::impl::hstring_header *v9; // rdx
  _QWORD *v10; // rbx
  winrt::impl **v11; // rbp
  winrt::impl **i; // rdi
  _QWORD *v13; // [rsp+60h] [rbp+8h] BYREF

  if ( a2 )
  {
    if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector too long");
    size_of = std::_Get_size_of_n<8>(a2);
    v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *a1 = v10;
    a1[1] = v10;
    a1[2] = &v10[a2];
    v13 = a1;
    v11 = *a4;
    for ( i = *a3; i != v11; ++i )
      *v10++ = winrt::impl::duplicate_hstring(*i, v9);
    std::_Destroy_range<std::allocator<winrt::hstring>>(v10, v10);
    a1[1] = v10;
    v13 = 0LL;
    std::_Tidy_guard<std::vector<winrt::hstring>>::~_Tidy_guard<std::vector<winrt::hstring>>(&v13);
  }
}
