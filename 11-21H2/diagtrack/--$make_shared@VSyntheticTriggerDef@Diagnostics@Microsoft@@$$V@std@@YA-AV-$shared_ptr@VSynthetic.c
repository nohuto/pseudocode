/*
 * XREFs of ??$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSyntheticTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x180268398
 * Callers:
 *     ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18005FD14 (-Create@ITriggerDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@.c)
 * Callees:
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x180080CE8 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::SyntheticTriggerDef,>(_QWORD *a1)
{
  char *v2; // rdi
  _QWORD *v3; // rbx
  void *v4; // rcx
  __m128i v6; // [rsp+20h] [rbp-18h] BYREF

  v2 = (char *)operator new(0x50uLL);
  *(_OWORD *)v2 = 0LL;
  *((_DWORD *)v2 + 2) = 1;
  *((_DWORD *)v2 + 3) = 1;
  *(_QWORD *)v2 = &std::_Ref_count_obj2<Microsoft::Diagnostics::SyntheticTriggerDef>::`vftable';
  v3 = v2 + 16;
  v4 = &qword_1804028F8;
  if ( (unsigned __int64)qword_180402910 >= 8 )
    v4 = (void *)qword_1804028F8;
  v6.m128i_i64[0] = (__int64)v4;
  v6.m128i_i64[1] = qword_180402908;
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef((__int64)(v2 + 16), &v6, 2);
  *v3 = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *((_WORD *)v2 + 36) = 0;
  *a1 = v3;
  a1[1] = v2;
  return a1;
}
