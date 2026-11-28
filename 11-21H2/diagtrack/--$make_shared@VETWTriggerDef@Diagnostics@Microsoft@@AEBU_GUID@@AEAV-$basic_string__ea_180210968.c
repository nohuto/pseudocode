/*
 * XREFs of ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0P@$$CB_W@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAY0P@$$CB_W@Z @ 0x180210968
 * Callers:
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x1802114BC (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 * Callees:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800B969C (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,std::wstring_view &,wchar_t const (&)[15]>(
        __int64 *a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4)
{
  _DWORD *v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rax
  __m128i v11; // [rsp+20h] [rbp-38h] BYREF
  __m128i v12[2]; // [rsp+30h] [rbp-28h] BYREF

  v7 = operator new(0x98uLL);
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWTriggerDef>::`vftable';
  v8 = (__int64)(v7 + 4);
  v11.m128i_i64[0] = a4;
  v9 = -1LL;
  do
    ++v9;
  while ( *(_WORD *)(a4 + 2 * v9) );
  v11.m128i_i64[1] = v9;
  v12[0] = *a3;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    v8,
    &Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid,
    v12,
    &v11);
  *a1 = v8;
  a1[1] = (__int64)v7;
  return a1;
}
