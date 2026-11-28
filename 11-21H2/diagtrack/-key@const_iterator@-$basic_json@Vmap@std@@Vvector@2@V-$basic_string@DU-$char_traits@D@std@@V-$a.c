/*
 * XREFs of ?key@const_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18008C140
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x18006BB10 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?CreateLineNumberToBlameReasonMap@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA?AV?$map@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@Z @ 0x1800C3F28 (-CreateLineNumberToBlameReasonMap@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA-AV-$map@KV-$bas.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@_N2@Z @ 0x1800C5C50 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     ?JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@AEAVJsonBuilder@@VJsonIterator@@_N@Z @ 0x1801D2580 (-JsonToJsonBuilderHelper@Json@Utils@Diagnostics@Microsoft@@CAXAEBV-$basic_json@Vmap@std@@Vvector.c)
 *     _lambda_7f3863cf6ec0953432dd4296038292fb_::operator() @ 0x1802CF204 (_lambda_7f3863cf6ec0953432dd4296038292fb_--operator().c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18008C580 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18008C6C8 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::key(
        __int64 a1,
        __int64 a2)
{
  void *v3; // rax
  _QWORD *v4; // r14
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi
  size_t v7; // rcx
  __int64 result; // rax
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( **(_BYTE **)a1 != 1 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "cannot use key() for non-object iterators");
    pExceptionObject[0] = &std::logic_error::`vftable';
    throw (std::domain_error *)pExceptionObject;
  }
  v3 = 0LL;
  v4 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  v5 = v4[2];
  if ( v4[3] >= 0x10uLL )
    v4 = (_QWORD *)*v4;
  if ( v5 < 0x10 )
  {
    v6 = 15LL;
    *(_OWORD *)a2 = *(_OWORD *)v4;
    goto LABEL_10;
  }
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (v5 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
  {
    v7 = 0x8000000000000000uLL;
  }
  else
  {
    v6 = v5 | 0xF;
    v7 = (v5 | 0xF) + 1;
    if ( v7 < 0x1000 )
    {
      if ( (v5 | 0xF) != 0xFFFFFFFFFFFFFFFFuLL )
        v3 = operator new(v7);
      goto LABEL_9;
    }
  }
  v3 = (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v7);
LABEL_9:
  *(_QWORD *)a2 = v3;
  memcpy_0(v3, v4, v5 + 1);
LABEL_10:
  *(_QWORD *)(a2 + 16) = v5;
  result = a2;
  *(_QWORD *)(a2 + 24) = v6;
  return result;
}
