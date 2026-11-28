/*
 * XREFs of ??0RunExeWithArgsActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180082CBC
 * Callers:
 *     ??$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180082C48 (--$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VRunEx.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x180082D58 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::RunExeWithArgsActionDef *__fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::RunExeWithArgsActionDef(
        Microsoft::Diagnostics::RunExeWithArgsActionDef *this)
{
  _QWORD *v2; // rcx
  __m128i v4; // [rsp+20h] [rbp-18h] BYREF

  v4.m128i_i64[0] = (__int64)&LocaleName;
  v4.m128i_i64[1] = 0LL;
  Microsoft::Diagnostics::IActionDef::IActionDef(this, 15LL);
  *v2 = &Microsoft::Diagnostics::RunExeHelperDef::`vftable';
  std::wstring::wstring(v2 + 16, &v4);
  *((_QWORD *)this + 20) = 600000LL;
  *(_QWORD *)this = &Microsoft::Diagnostics::RunExeWithArgsActionDef::`vftable';
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 7LL;
  *((_WORD *)this + 84) = 0;
  return this;
}
