/*
 * XREFs of ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 * Callers:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@Ubase_class_id@detail@traits@cereal@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAA@XZ
 *     ??1?$InputArchive@VJSONInputArchive@cereal@@$0A@@cereal@@UEAA@XZ
 *     ??1?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@UEAA@XZ
 *     ??1?$unordered_map@PEBXIU?$hash@PEBX@std@@U?$equal_to@PEBX@2@V?$allocator@U?$pair@QEBXI@std@@@2@@std@@QEAA@XZ
 *     ??1?$unordered_set@Ubase_class_id@detail@traits@cereal@@Ubase_class_id_hash@234@U?$equal_to@Ubase_class_id@detail@traits@cereal@@@std@@V?$allocator@Ubase_class_id@detail@traits@cereal@@@7@@std@@QEAA@XZ
 *     ??1JSONOutputArchive@cereal@@UEAA@XZ
 *     ??1WifiSetting@@QEAA@XZ
 *     ?_Tidy@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@IEAAXXZ
 *     ?_Tidy@?$deque@W4NodeType@JSONOutputArchive@cereal@@V?$allocator@W4NodeType@JSONOutputArchive@cereal@@@std@@@std@@AEAAXXZ
 *     ?_Tidy@?$vector@UMonitorData@PaintBatch@@V?$allocator@UMonitorData@PaintBatch@@@std@@@std@@AEAAXXZ
 *     ?end_update@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 *     ?overflow@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z
 * Callees:
 *     <none>
 */

void __fastcall std::_Adjust_manually_vector_aligned(void **a1, unsigned __int64 *a2)
{
  _BYTE *v2; // rdx

  *a2 += 39LL;
  v2 = (_BYTE *)*((_QWORD *)*a1 - 1);
  if ( (unsigned __int64)((_BYTE *)*a1 - v2 - 8) > 0x1F )
  {
    _o__invalid_parameter_noinfo_noreturn();
    __debugbreak();
    JUMPOUT(0x180251A86LL);
  }
  *a1 = v2;
}
