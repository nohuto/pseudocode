/*
 * XREFs of ??$make_unique@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV45@$0A@@std@@YA?AV?$unique_ptr@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@U?$default_delete@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x18019CBC4
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x1801A69A8 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180088790 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800FD29C (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::AsimovEndpointConfigInProc,std::wstring const &,std::wstring const &,0>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rax
  __m128i v10; // [rsp+20h] [rbp-28h] BYREF
  __m128i v11; // [rsp+30h] [rbp-18h] BYREF

  v6 = operator new(0xA0uLL);
  v7 = a3[2];
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  v10.m128i_i64[0] = (__int64)a3;
  v10.m128i_i64[1] = v7;
  v8 = a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v11.m128i_i64[0] = (__int64)a2;
  v11.m128i_i64[1] = v8;
  *v6 = &Microsoft::Diagnostics::AsimovEndpointConfigInProc::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(v6 + 1));
  std::wstring::wstring(v6 + 11, &v11);
  std::wstring::wstring(v6 + 15, &v10);
  *((_BYTE *)v6 + 152) = 1;
  *a1 = v6;
  return a1;
}
