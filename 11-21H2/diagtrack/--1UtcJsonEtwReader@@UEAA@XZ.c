/*
 * XREFs of ??1UtcJsonEtwReader@@UEAA@XZ @ 0x18007F114
 * Callers:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18007FCA8 (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180269B98 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x18026F05C (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_EUtcJsonEtwReader@@UEAAPEAXI@Z @ 0x180272840 (--_EUtcJsonEtwReader@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime_::_1_::dtor$1 @ 0x18030FC20 (_Microsoft--Diagnostics--LifetimeManager--CalculateTimestampFromRawTime_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$14 @ 0x1803271A6 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$15 @ 0x1803271BF (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$11 @ 0x180327BD6 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::UtcApiManagerBase::SendTraceLogging_::_2_::_dynamic_atexit_destructor_for__rpcReader__ @ 0x18032F9A0 (_Microsoft--Diagnostics--UtcApiManagerBase--SendTraceLogging_--_2_--_dynamic_atexit_destructor_f.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180095B80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@W4OneSettingsDownloadConfigWideStringProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x18014D9C8 (--1-$_Tree@V-$_Tmap_traits@W4OneSettingsDownloadConfigWideStringProperty@@V-$basic_string_view@_.c)
 *     ??1?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAA@XZ @ 0x1801740D4 (--1-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@@@std@@.c)
 *     ??1?$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@@std@@QEAA@XZ @ 0x180177160 (--1-$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U-$default_delete@UEventProvidedMetadat.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18019E498 (--1-$_Tree@V-$_Tmap_traits@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$vector@W4_TDH_.c)
 */

void __fastcall UtcJsonEtwReader::~UtcJsonEtwReader(void **this)
{
  std::_Tree<std::_Tmap_traits<std::wstring_view,std::vector<enum _TDH_IN_TYPE>,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring_view,std::vector<enum _TDH_IN_TYPE>,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>>,0>>(this + 55);
  std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>(this + 53);
  std::unique_ptr<UtcJsonEtwReader::EventProvidedMetadata>::~unique_ptr<UtcJsonEtwReader::EventProvidedMetadata>(this + 50);
  std::deque<UtcJsonEtwReader::SchemaContext>::~deque<UtcJsonEtwReader::SchemaContext>(this + 31);
  JsonInternal::PodVectorBase::Deallocate(this[10]);
  *this = &JsonEventReaderBase::`vftable';
}
