/*
 * XREFs of ??$make_shared@VFilterFunction@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VFilterFunction@Diagnostics@Microsoft@@@0@XZ @ 0x18025E478
 * Callers:
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18025F470 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1802928A0 (-ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV-$iter_impl@$$CBV-$basic_json@Vmap@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 *     ??$?0$$V@?$_Ref_count_obj2@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18025E3C4 (--$-0$$V@-$_Ref_count_obj2@VFilterFunction@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::FilterFunction,>(_QWORD *a1)
{
  __int64 v2; // rax
  void *v4; // [rsp+40h] [rbp+8h]

  v4 = operator new(0x138uLL);
  v2 = std::_Ref_count_obj2<Microsoft::Diagnostics::FilterFunction>::_Ref_count_obj2<Microsoft::Diagnostics::FilterFunction>((__int64)v4);
  *a1 = v2 + 16;
  a1[1] = v2;
  return a1;
}
