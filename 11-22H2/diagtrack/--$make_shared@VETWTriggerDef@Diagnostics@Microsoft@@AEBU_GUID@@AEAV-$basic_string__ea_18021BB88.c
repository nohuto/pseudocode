/*
 * XREFs of ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAY0P@$$CB_W@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@AEAY0P@$$CB_W@Z @ 0x18021BB88
 * Callers:
 *     ?RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ @ 0x18021CA80 (-RegisterForAppStateChangeEvents@ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@IEAAXXZ.c)
 * Callees:
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x18004DAC0 (--0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V-$basic_string_view@_WU-$char_traits@_W.c)
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,_GUID const &,std::wstring_view &,wchar_t const (&)[15]>(
        _QWORD *a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4)
{
  char *v7; // rdi
  _QWORD *v8; // rbp
  __int64 v9; // rax
  __m128i v11; // [rsp+30h] [rbp-38h] BYREF
  __m128i v12; // [rsp+40h] [rbp-28h] BYREF

  v7 = (char *)operator new(0x98uLL);
  *(_OWORD *)v7 = 0LL;
  *((_DWORD *)v7 + 2) = 1;
  *((_DWORD *)v7 + 3) = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<Microsoft::Diagnostics::ETWTriggerDef>::`vftable';
  v8 = v7 + 16;
  v11.m128i_i64[0] = a4;
  v9 = -1LL;
  do
    ++v9;
  while ( *(_WORD *)(a4 + 2 * v9) );
  v11.m128i_i64[1] = v9;
  v12 = *a3;
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
    v8,
    &Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid,
    &v12,
    &v11);
  *a1 = v8;
  a1[1] = v7;
  return a1;
}
