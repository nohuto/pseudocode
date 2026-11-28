/*
 * XREFs of ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18013BB2C
 * Callers:
 *     ??$?0W4_enumerated@SentinelType@Diagnostics@Microsoft@@K@?$_Ref_count_obj2@VSentinelMonitor@Diagnostics@Microsoft@@@std@@QEAA@$$QEAW4_enumerated@SentinelType@Diagnostics@Microsoft@@$$QEAK@Z @ 0x18013BA8C (--$-0W4_enumerated@SentinelType@Diagnostics@Microsoft@@K@-$_Ref_count_obj2@VSentinelMonitor@Diag.c)
 *     ??$make_shared@VEventMonitor@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@YA?AV?$shared_ptr@VEventMonitor@Diagnostics@Microsoft@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x180302854 (--$make_shared@VEventMonitor@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 * Callees:
 *     ??$?0V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEBV?$allocator@_W@1@@Z @ 0x180035860 (--$-0V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_traits@_W.c)
 *     ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800C41B0 (-Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x18013BB8C (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@_KAEBKAEBV-$allocator@K@1@@Z.c)
 */

// Hidden C++ exception states: #wind=2
Microsoft::Diagnostics::EventMonitor *__fastcall Microsoft::Diagnostics::EventMonitor::EventMonitor(
        Microsoft::Diagnostics::EventMonitor *this,
        __m128i *a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::EventMonitor::`vftable';
  std::wstring::wstring((_QWORD *)this + 1, a2);
  v4 = 0;
  std::vector<unsigned long>::vector<unsigned long>((char *)this + 40, 4LL, &v4);
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  Microsoft::Diagnostics::EventMonitor::Load((void **)this);
  return this;
}
