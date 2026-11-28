/*
 * XREFs of ??1?$_Tree@V?$_Tmap_traits@W4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$less@W4OneSettingsDownloadConfigWideStringProperty@@@3@V?$allocator@U?$pair@$$CBW4OneSettingsDownloadConfigWideStringProperty@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@@3@$0A@@std@@@std@@QEAA@XZ @ 0x180107BF4
 * Callers:
 *     ??1OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180107BA0 (--1OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1UtcJsonEtwReader@@UEAA@XZ @ 0x18013ADA0 (--1UtcJsonEtwReader@@UEAA@XZ.c)
 *     ??1?$map@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@@std@@@2@@std@@QEAA@XZ @ 0x180166938 (--1-$map@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@W4FieldFlags@JsonEventReaderBase@@U.c)
 *     ??1TelemetryAssert@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019A580 (--1TelemetryAssert@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Destroy@?$_Ref_count_obj2@V?$map@_KVJsonConstIterator@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KVJsonConstIterator@@@std@@@3@@std@@@std@@EEAAXXZ @ 0x180286A80 (-_Destroy@-$_Ref_count_obj2@V-$map@_KVJsonConstIterator@@U-$less@_K@std@@V-$allocator@U-$pair@$$.c)
 *     _UtcJsonEtwReader::UtcJsonEtwReader_::_1_::dtor$49 @ 0x18036575E (_UtcJsonEtwReader--UtcJsonEtwReader_--_1_--dtor$49.c)
 * Callees:
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KVJsonConstIterator@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@1@@Z @ 0x180107C60 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KVJsonConstIterator@@@std@@PEAX@std@@@std.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>::~_Tree<std::_Tmap_traits<enum OneSettingsDownloadConfigWideStringProperty,std::wstring_view,std::less<enum OneSettingsDownloadConfigWideStringProperty>,std::allocator<std::pair<enum OneSettingsDownloadConfigWideStringProperty const,std::wstring_view>>,0>>(
        char **a1)
{
  std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,JsonConstIterator>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,JsonConstIterator>,void *>>>(
    a1,
    a1,
    *((_QWORD *)*a1 + 1));
  std::_Deallocate<16,0>(*a1, 0x38uLL);
}
