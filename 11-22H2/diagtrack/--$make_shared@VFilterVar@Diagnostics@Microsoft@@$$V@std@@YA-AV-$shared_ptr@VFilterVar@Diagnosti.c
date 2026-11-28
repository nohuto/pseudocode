/*
 * XREFs of ??$make_shared@VFilterVar@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterVar@Diagnostics@Microsoft@@@0@XZ @ 0x180103AAC
 * Callers:
 *     ?ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18025F284 (-ParseJson@ScriptFilterParser@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIFilterNode@Diagnostics@.c)
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18025F470 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1802928A0 (-ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV-$iter_impl@$$CBV-$basic_json@Vmap@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::FilterVar,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x60uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::FilterVar>::`vftable';
  *((_QWORD *)v3 + 3) = 0LL;
  *((_QWORD *)v3 + 4) = 0LL;
  *((_QWORD *)v3 + 5) = 0LL;
  *((_QWORD *)v3 + 6) = 0LL;
  v3[14] = 21;
  *((_QWORD *)v3 + 2) = &Microsoft::Diagnostics::FilterVar::`vftable';
  *((_QWORD *)v3 + 8) = 0LL;
  *((_QWORD *)v3 + 10) = 0LL;
  *((_QWORD *)v3 + 11) = 7LL;
  *((_WORD *)v3 + 32) = 0;
  a1[1] = v3;
  result = a1;
  *a1 = v3 + 4;
  return result;
}
