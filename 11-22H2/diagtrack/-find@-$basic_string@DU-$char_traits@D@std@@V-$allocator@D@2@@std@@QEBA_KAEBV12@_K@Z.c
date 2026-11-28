/*
 * XREFs of ?find@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KAEBV12@_K@Z @ 0x180163660
 * Callers:
 *     ?UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801319D8 (-UpdateEncodedPayload@InsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@QE.c)
 *     ?replace_substring@?$json_pointer@V?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@nlohmann@@CAXAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV34@1@Z @ 0x1801CBA38 (-replace_substring@-$json_pointer@V-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_tra.c)
 * Callees:
 *     ??$_Traits_find@U?$char_traits@D@std@@@std@@YA_KQEBD_K101@Z @ 0x1801054C0 (--$_Traits_find@U-$char_traits@D@std@@@std@@YA_KQEBD_K101@Z.c)
 */

__int64 __fastcall std::string::find(_QWORD *a1, char *a2, size_t a3)
{
  size_t v3; // r9
  size_t v4; // rax

  v3 = *((_QWORD *)a2 + 2);
  if ( *((_QWORD *)a2 + 3) >= 0x10uLL )
    a2 = *(char **)a2;
  v4 = a1[2];
  if ( a1[3] >= 0x10uLL )
    a1 = (_QWORD *)*a1;
  return std::_Traits_find<std::char_traits<char>>((__int64)a1, v4, a3, a2, v3);
}
