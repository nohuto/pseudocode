/*
 * XREFs of ?_Buy_nonzero@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801AC5B4
 * Callers:
 *     ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$initializer_list@VStorageBufferType@Diagnostics@Microsoft@@@1@AEBV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@1@@Z @ 0x1801994CC (--0-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Diagnostic.c)
 *     ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18030564C (--0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 */

char *__fastcall std::vector<Microsoft::Diagnostics::StorageBufferType>::_Buy_nonzero(_QWORD *a1, size_t a2)
{
  _QWORD *v4; // rax
  char *result; // rax

  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v4 = std::_Allocate<16,std::_Default_allocate_traits,0>(a2);
  *a1 = v4;
  a1[1] = v4;
  result = (char *)v4 + a2;
  a1[2] = result;
  return result;
}
