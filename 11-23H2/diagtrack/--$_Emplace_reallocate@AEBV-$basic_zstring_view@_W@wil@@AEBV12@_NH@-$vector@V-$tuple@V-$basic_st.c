/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$basic_zstring_view@_W@wil@@AEBV12@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAAPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@QEAV21@AEBV?$basic_zstring_view@_W@wil@@1$$QEA_N$$QEAH@Z @ 0x180178420
 * Callers:
 *     ??$emplace_back@AEBV?$basic_zstring_view@_W@wil@@AEBV12@_NH@?$vector@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@QEAA?A_TAEBV?$basic_zstring_view@_W@wil@@0$$QEA_N$$QEAH@Z @ 0x180178864 (--$emplace_back@AEBV-$basic_zstring_view@_W@wil@@AEBV12@_NH@-$vector@V-$tuple@V-$basic_string@_W.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0EI@@std@@YA_K_K@Z @ 0x1800FF0A0 (--$_Get_size_of_n@$0EI@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@std@@@std@@YAXPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@0@QEAV10@AEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@0@@Z @ 0x1801782FC (--$_Destroy_range@V-$allocator@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W.c)
 *     ??$_Uninitialized_move@PEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@2@@std@@YAPEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@0@QEAV10@0PEAV10@AEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@0@@Z @ 0x180178700 (--$_Uninitialized_move@PEAV-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@s.c)
 *     ??$construct@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@AEBV?$basic_zstring_view@_W@wil@@AEBV34@_NH@?$_Default_allocator_traits@V?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@std@@@1@QEAV?$tuple@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@_NK@1@AEBV?$basic_zstring_view@_W@wil@@2$$QEA_N$$QEAH@Z @ 0x1801787C4 (--$construct@V-$tuple@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@_NK@s.c)
 */

char *__fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Emplace_reallocate<wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
        __int64 *a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v8; // r14
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r15
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  size_t size_of; // rax
  char *v15; // rsi
  char *v16; // r14
  __int64 v17; // rdx
  char *v18; // r8
  __int64 v19; // rcx
  __int64 v21; // [rsp+80h] [rbp+8h]

  v8 = (a2 - *a1) / 72;
  v9 = 0x8E38E38E38E38E39uLL * ((a1[1] - *a1) >> 3);
  v10 = 0x38E38E38E38E38ELL;
  if ( v9 == 0x38E38E38E38E38ELL )
    std::_Xlength_error("vector too long");
  v11 = v9 + 1;
  v12 = 0x8E38E38E38E38E39uLL * ((a1[2] - *a1) >> 3);
  v13 = v12 >> 1;
  if ( v12 <= 0x38E38E38E38E38ELL - (v12 >> 1) )
  {
    v10 = v13 + v12;
    if ( v13 + v12 < v11 )
      v10 = v11;
  }
  size_of = std::_Get_size_of_n<72>(v10);
  v15 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v16 = &v15[72 * v8];
  try
  {
    std::_Default_allocator_traits<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>::construct<std::tuple<std::wstring,std::wstring,bool,unsigned long>,wil::basic_zstring_view<wchar_t> const &,wil::basic_zstring_view<wchar_t> const &,bool,int>(
      a5,
      (_DWORD)v16,
      a3,
      a4,
      a5,
      a6);
    v21 = (__int64)v16;
    v17 = a1[1];
    v18 = v15;
    v19 = *a1;
    if ( a2 != v17 )
    {
      std::_Uninitialized_move<std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
        v19,
        a2,
        v15);
      v21 = (__int64)v15;
      v18 = v16 + 72;
      v17 = a1[1];
      v19 = a2;
    }
    std::_Uninitialized_move<std::tuple<std::wstring,std::wstring,bool,unsigned long> *,std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
      v19,
      v17,
      v18);
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(
      v21,
      (__int64)(v16 + 72));
    std::_Deallocate<16,0>(v15, 72 * v10);
    throw;
  }
  if ( *a1 )
  {
    std::_Destroy_range<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>(*a1, a1[1]);
    std::_Deallocate<16,0>((char *)*a1, 8 * ((a1[2] - *a1) >> 3));
  }
  *a1 = (__int64)v15;
  a1[1] = (__int64)&v15[72 * v11];
  a1[2] = (__int64)&v15[72 * v10];
  return v16;
}
