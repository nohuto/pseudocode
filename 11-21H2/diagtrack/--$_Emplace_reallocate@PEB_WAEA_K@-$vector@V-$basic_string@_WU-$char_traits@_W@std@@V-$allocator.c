/*
 * XREFs of ??$_Emplace_reallocate@PEB_WAEA_K@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAPEB_WAEA_K@Z @ 0x180089AB8
 * Callers:
 *     ?Split@String@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@0@Z @ 0x18008989C (-Split@String@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@_WU-$char_traits@_W@std.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x18008A760 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x18008A78C (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ?_Destroy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@0@Z @ 0x18008A824 (-_Destroy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@std@@@std@@CAXXZ @ 0x1800ABDA0 (-_Xlength@-$vector@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@V-$allocator@V-$span@$$CBW4byte@gsl@@$0-0@g.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4890 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@YAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x18012F0D8 (--$_Uninitialized_move@PEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$al.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

unsigned __int64 __fastcall std::vector<std::wstring>::_Emplace_reallocate<wchar_t const *,unsigned __int64 &>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v6; // rsi
  __int64 v7; // r14
  __int64 v8; // rbx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  __int64 size_of; // rax
  __int64 v13; // r15
  unsigned __int64 v14; // r13
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  char *v19; // rcx
  unsigned __int64 v20; // rdx
  char *v22; // r8
  char *v23; // rcx
  __int64 v24; // [rsp+70h] [rbp+8h]

  v6 = a2 - *a1;
  v7 = (a1[1] - *a1) >> 5;
  v8 = 0x7FFFFFFFFFFFFFFLL;
  if ( v7 == 0x7FFFFFFFFFFFFFFLL )
    goto LABEL_18;
  v9 = v7 + 1;
  v10 = (a1[2] - *a1) >> 5;
  v11 = v10 >> 1;
  if ( v10 <= 0x7FFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v8 = v11 + v10;
    if ( v11 + v10 < v9 )
      v8 = v9;
  }
  size_of = std::_Get_size_of_n<32>(v8);
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = (v6 & 0xFFFFFFFFFFFFFFE0uLL) + v13;
  try
  {
    std::wstring::wstring(v14, *a3, *a4);
    v24 = (v6 & 0xFFFFFFFFFFFFFFE0uLL) + v13;
    v15 = a1[1];
    v16 = *a1;
    if ( a2 == v15 )
    {
      v17 = v13;
      while ( v16 != v15 )
      {
        *(_QWORD *)(v17 + 16) = 0LL;
        *(_QWORD *)(v17 + 24) = 0LL;
        *(_OWORD *)v17 = *(_OWORD *)v16;
        *(_OWORD *)(v17 + 16) = *(_OWORD *)(v16 + 16);
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_QWORD *)(v16 + 24) = 7LL;
        *(_WORD *)v16 = 0;
        v17 += 32LL;
        v16 += 32LL;
      }
      std::_Destroy_range<std::allocator<std::wstring>>(v17, v17);
    }
    else
    {
      std::_Uninitialized_move<std::wstring *>(v16, a2, v13);
      v24 = v13;
      std::_Uninitialized_move<std::wstring *>(a2, a1[1], v14 + 32);
    }
  }
  catch ( ... )
  {
    std::vector<std::wstring>::_Destroy(v18, v24, v14 + 32);
    std::_Deallocate<16,0>(v13, 32 * v8);
    throw;
  }
  if ( *a1 )
  {
    std::vector<std::wstring>::_Destroy(v18, *a1, a1[1]);
    v19 = (char *)*a1;
    v20 = (a1[2] - *a1) & 0xFFFFFFFFFFFFFFE0uLL;
    if ( v20 < 0x1000 )
    {
LABEL_13:
      operator delete(v19, v20);
      goto LABEL_14;
    }
    v20 += 39LL;
    v22 = (char *)*((_QWORD *)v19 - 1);
    v23 = (char *)(v19 - v22);
    if ( (unsigned __int64)(v23 - 8) <= 0x1F )
    {
      v19 = v22;
      goto LABEL_13;
    }
    _o__invalid_parameter_noinfo_noreturn(v23, v20);
    __debugbreak();
LABEL_18:
    std::vector<gsl::span<enum gsl::byte const,-1>>::_Xlength(a1);
  }
LABEL_14:
  *a1 = v13;
  a1[1] = v13 + 32 * v9;
  a1[2] = v13 + 32 * v8;
  return (v6 & 0xFFFFFFFFFFFFFFE0uLL) + v13;
}
