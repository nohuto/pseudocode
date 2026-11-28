/*
 * XREFs of ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802B3048
 * Callers:
 *     ??$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSyntheticTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x18027D1EC (--$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSynthetic.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x18027F4E4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VTriggerType@12@@Z @ 0x18002D174 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 */

Microsoft::Diagnostics::SyntheticTriggerDef *__fastcall Microsoft::Diagnostics::SyntheticTriggerDef::SyntheticTriggerDef(
        Microsoft::Diagnostics::SyntheticTriggerDef *this)
{
  __m128i v3; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v4[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = *(__m128i *)std::wstring::operator std::wstring_view(qword_180456BE8, v4);
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef((__int64)this, &v3, 2);
  *(_QWORD *)this = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *((_WORD *)this + 28) = 0;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 11) = 7LL;
  *((_WORD *)this + 32) = 0;
  return this;
}
