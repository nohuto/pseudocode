/*
 * XREFs of ?GetResourceName@IdleDiskResource@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802227E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1801379D4 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IdleDiskResource::GetResourceName(__int64 a1, __int64 a2)
{
  std::wstring::wstring(a2, (void **)&Microsoft::Diagnostics::IdleDiskResource::k_disk);
  return a2;
}
