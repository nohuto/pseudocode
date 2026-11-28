/*
 * XREFs of ??$construct@UXboxUser@Diagnostics@Microsoft@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@?$_Default_allocator_traits@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@1@QEAUXboxUser@Diagnostics@Microsoft@@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAK@Z @ 0x180189B40
 * Callers:
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUXboxUser@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAK@Z @ 0x180189888 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAK@-$v.c)
 *     ?DeserializeXboxUsers@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018A9A4 (-DeserializeXboxUsers@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0XboxUser@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800F6E20 (--0XboxUser@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@K@Z.c)
 */

__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::XboxUser>>::construct<Microsoft::Diagnostics::XboxUser,std::wstring,unsigned long &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __m128i *v3; // rax
  int *v4; // r9
  int v5; // r8d
  __int64 v6; // r10
  __m128i v8; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v3 = (__m128i *)std::wstring::operator std::wstring_view(a3, v9);
  v5 = *v4;
  v8 = *v3;
  return Microsoft::Diagnostics::XboxUser::XboxUser(v6, &v8, v5);
}
