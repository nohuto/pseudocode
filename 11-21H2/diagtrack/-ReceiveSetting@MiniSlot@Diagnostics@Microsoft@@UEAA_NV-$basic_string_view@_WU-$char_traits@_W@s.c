/*
 * XREFs of ?ReceiveSetting@MiniSlot@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1801395C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$construct@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@2@AEAV32@@?$_Default_allocator_traits@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@1@QEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@3@Z @ 0x180139684 (--$construct@V-$tuple@_NV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V12@@st.c)
 *     ??$_Emplace_reallocate@_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV12@@?$vector@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@V?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAPEAV?$tuple@_NV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAV21@$$QEA_NAEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@2@Z @ 0x180262CE4 (--$_Emplace_reallocate@_NAEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV12@@-$vector.c)
 */

char __fastcall Microsoft::Diagnostics::MiniSlot::ReceiveSetting(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  unsigned __int64 v7; // xmm0_8
  __int64 v8; // r8
  int v9; // ecx
  __int64 v11; // rdx
  char v12; // [rsp+58h] [rbp+10h] BYREF

  v7 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v8 = v7;
  if ( v7 > 0xA )
    v8 = 10LL;
  if ( (unsigned int)_o__wcsnicmp(a2->m128i_i64[0], L"UTCTracing", v8) || (_DWORD)v7 != 10 )
    return 0;
  v11 = *(_QWORD *)(a1 + 312);
  v12 = 0;
  if ( v11 == *(_QWORD *)(a1 + 320) )
  {
    std::vector<std::tuple<bool,std::wstring,std::wstring>>::_Emplace_reallocate<bool,std::wstring_view &,std::wstring_view &>(
      a1 + 304,
      v11,
      (unsigned int)&v12,
      a4,
      a5);
  }
  else
  {
    std::_Default_allocator_traits<std::allocator<std::tuple<bool,std::wstring,std::wstring>>>::construct<std::tuple<bool,std::wstring,std::wstring>,bool,std::wstring_view &,std::wstring_view &>(
      v9,
      v11,
      (unsigned int)&v12,
      a4,
      a5);
    *(_QWORD *)(a1 + 312) += 72LL;
  }
  return 1;
}
