/*
 * XREFs of _Init_thread_abort @ 0x18017D800
 * Callers:
 *     _nlohmann::basic_json_std::map_std::vector_std::basic_string_char_std::char_traits_char__std::allocator_char____bool___int64_unsigned___int64_double_std::allocator_::dump_::_1_::dtor$1 @ 0x18030E950 (_nlohmann--basic_json_std--map_std--vector_std--basic_string_char_std--char_traits__ea_18030E950.c)
 *     _Microsoft::Diagnostics::UtcApiManagerBase::SendTraceLogging_::_1_::dtor$0 @ 0x18031FC6F (_Microsoft--Diagnostics--UtcApiManagerBase--SendTraceLogging_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::AgentWatsonCrashManager::ProcessWatsonCrash_::_1_::dtor$10 @ 0x180321D58 (_Microsoft--Diagnostics--AgentWatsonCrashManager--ProcessWatsonCrash_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_1_::dtor$0 @ 0x18032219E (_Microsoft--Diagnostics--WERLoggerBase--SendDatabaseCorruptionReport_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&CriticalSection);
  *a1 = 0;
  LeaveCriticalSection(&CriticalSection);
  return Init_thread_notify();
}
