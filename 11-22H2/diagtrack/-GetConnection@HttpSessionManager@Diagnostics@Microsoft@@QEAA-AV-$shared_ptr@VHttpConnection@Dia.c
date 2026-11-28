/*
 * XREFs of ?GetConnection@HttpSessionManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VNetworkCost@23@@Z @ 0x1800C88B8
 * Callers:
 *     _lambda_1e3972abfebc094de8eb5380aac5aab5_::operator() @ 0x1802E44B4 (_lambda_1e3972abfebc094de8eb5380aac5aab5_--operator().c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180023B20 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18003AF10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$_Try_emplace@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@$$V@?$map@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@U?$less@V?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@V?$vector@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@std@@_N@1@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@1@@Z @ 0x1800C89C4 (--$_Try_emplace@AEBV-$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@$$V@-$map@V-$shared_p.c)
 *     ??$make_shared@VHttpConnection@Diagnostics@Microsoft@@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@std@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@5@AEAVNetworkCost@23@@std@@YA?AV?$shared_ptr@VHttpConnection@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VHttpSession@Diagnostics@Microsoft@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAVNetworkCost@Diagnostics@Microsoft@@@Z @ 0x1800C8D90 (--$make_shared@VHttpConnection@Diagnostics@Microsoft@@AEBV-$shared_ptr@VHttpSession@Diagnostics@.c)
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@?$vector@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@1@QEAV21@AEBV21@@Z @ 0x1800C8E4C (--$_Emplace_reallocate@AEBV-$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@-$vector@V-$s.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *Microsoft::Diagnostics::HttpSessionManager::GetConnection(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        unsigned __int16 **a4,
        ...)
{
  __int64 v7; // rax
  __int64 v8; // rdi
  _QWORD *i; // rsi
  __int64 v10; // rbp
  __int64 v11; // rcx
  char v12; // r11
  _QWORD *v14; // rcx
  _QWORD v15[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v16; // [rsp+38h] [rbp-30h] BYREF
  va_list va; // [rsp+90h] [rbp+28h] BYREF

  va_start(va, a4);
  v7 = std::map<std::shared_ptr<Microsoft::Diagnostics::HttpSession>,std::vector<std::shared_ptr<Microsoft::Diagnostics::HttpConnection>>>::_Try_emplace<std::shared_ptr<Microsoft::Diagnostics::HttpSession> const &,>(
         a1,
         &v16);
  v8 = *(_QWORD *)v7;
  for ( i = *(_QWORD **)(*(_QWORD *)v7 + 48LL); i != *(_QWORD **)(v8 + 56); i += 2 )
  {
    v10 = *i;
    v11 = *i + 16LL;
    if ( *(_QWORD *)(*i + 40LL) >= 8uLL )
      v11 = *(_QWORD *)(v10 + 16);
    if ( std::_Traits_equal<std::char_traits<wchar_t>>(
           v11,
           *(_QWORD *)(v10 + 32),
           *a4,
           _mm_srli_si128(*(__m128i *)a4, 8).m128i_i64[0])
      && *(_BYTE *)(v10 + 48) == v12 )
    {
      std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
        a2,
        i);
      return a2;
    }
  }
  std::make_shared<Microsoft::Diagnostics::HttpConnection,std::shared_ptr<Microsoft::Diagnostics::HttpSession> const &,std::wstring_view &,Microsoft::Diagnostics::NetworkCost &>(
    v15,
    a3,
    a4,
    va);
  v14 = *(_QWORD **)(v8 + 56);
  if ( v14 == *(_QWORD **)(v8 + 64) )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::IFilterNode>>::_Emplace_reallocate<std::shared_ptr<Microsoft::Diagnostics::IFilterNode> const &>(
      v8 + 48,
      *(_QWORD *)(v8 + 56),
      v15);
  }
  else
  {
    std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
      v14,
      v15);
    *(_QWORD *)(v8 + 56) += 16LL;
  }
  *a2 = v15[0];
  a2[1] = v15[1];
  return a2;
}
