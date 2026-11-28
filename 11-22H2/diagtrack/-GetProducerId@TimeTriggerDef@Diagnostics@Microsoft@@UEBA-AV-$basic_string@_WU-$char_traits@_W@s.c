/*
 * XREFs of ?GetProducerId@TimeTriggerDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802B28E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801379D4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TimeTriggerDef::GetProducerId(__int64 a1, __int64 a2)
{
  std::wstring::wstring(a2, (void **)&Microsoft::Diagnostics::TimeTriggerDef::k_staticProducerString);
  return a2;
}
