/*
 * XREFs of ??1UtcJsonEtwReader@@UEAA@XZ @ 0x18013ADA0
 * Callers:
 *     ?CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z @ 0x18013AC1C (-CalculateTimestampFromRawTime@LifetimeManager@Diagnostics@Microsoft@@QEAA_J_K@Z.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x180288128 (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802A7860 (--1AgentETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??_EUtcJsonEtwReader@@UEAAPEAXI@Z @ 0x1802AA960 (--_EUtcJsonEtwReader@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::LifetimeManager::CalculateTimestampFromRawTime_::_1_::dtor$1 @ 0x180351C5E (_Microsoft--Diagnostics--LifetimeManager--CalculateTimestampFromRawTime_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$13 @ 0x1803634D4 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$14 @ 0x1803634ED (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::AgentETWConsumer::AgentETWConsumer_::_1_::dtor$10 @ 0x180365046 (_Microsoft--Diagnostics--AgentETWConsumer--AgentETWConsumer_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::UtcApiManagerBase::SendTraceLogging_::_2_::_dynamic_atexit_destructor_for__rpcReader__ @ 0x18036D7B0 (_Microsoft--Diagnostics--UtcApiManagerBase--SendTraceLogging_--_2_--_dynamic_atexit_destructor_f.c)
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180037D80 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??1?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@W4OneSettingsDownloadConfigWideStringProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180107BF4 (--1-$_Tree@V-$_Tmap_traits@W4OneSettingsDownloadConfigWideStringProperty@@V-$basic_string_view@_.c)
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ @ 0x18013ADFC (--1-$_Tree@V-$_Tmap_traits@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$vector@W4_TDH_.c)
 *     ??1?$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U?$default_delete@UEventProvidedMetadata@UtcJsonEtwReader@@@std@@@std@@QEAA@XZ @ 0x18013AEA0 (--1-$unique_ptr@UEventProvidedMetadata@UtcJsonEtwReader@@U-$default_delete@UEventProvidedMetadat.c)
 *     ??1?$deque@USchemaContext@UtcJsonEtwReader@@V?$allocator@USchemaContext@UtcJsonEtwReader@@@std@@@std@@QEAA@XZ @ 0x18013AEC0 (--1-$deque@USchemaContext@UtcJsonEtwReader@@V-$allocator@USchemaContext@UtcJsonEtwReader@@@std@@.c)
 */

void __fastcall UtcJsonEtwReader::~UtcJsonEtwReader(UtcJsonEtwReader *this)
{
  std::_Tree<std::_Tmap_traits<std::wstring_view,std::vector<enum _TDH_IN_TYPE>,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring_view,std::vector<enum _TDH_IN_TYPE>,std::less<std::wstring_view>,std::allocator<std::pair<std::wstring_view const,std::vector<enum _TDH_IN_TYPE>>>,0>>((char *)this + 480);
  std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>((char **)this + 58);
  std::unique_ptr<UtcJsonEtwReader::EventProvidedMetadata>::~unique_ptr<UtcJsonEtwReader::EventProvidedMetadata>((char *)this + 432);
  std::deque<UtcJsonEtwReader::SchemaContext>::~deque<UtcJsonEtwReader::SchemaContext>((char *)this + 280);
  JsonInternal::PodVectorBase::Deallocate(*((void **)this + 10));
  *(_QWORD *)this = &JsonEventReaderBase::`vftable';
}
