/*
 * XREFs of ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@std@@$0A@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@V21@1@Z @ 0x1800D6F2C
 * Callers:
 *     ?ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEAK2@Z @ 0x18011EE0C (-ParseEndpointResponse@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXV-$basic_string_view@DU-$c.c)
 * Callees:
 *     ??$_Insert_range@PEAW4byte@gsl@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4byte@gsl@@@std@@@std@@@1@PEAW4byte@gsl@@1Uforward_iterator_tag@1@@Z @ 0x1800D88A8 (--$_Insert_range@PEAW4byte@gsl@@@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAX.c)
 */

_QWORD *__fastcall std::vector<enum gsl::byte>::insert<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<enum gsl::byte>>>,0>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rbx
  _QWORD *result; // rax

  v5 = a3 - *a1;
  std::vector<enum gsl::byte>::_Insert_range<enum gsl::byte *>(a1, a3, a4, a5);
  result = a2;
  *a2 = v5 + *a1;
  return result;
}
