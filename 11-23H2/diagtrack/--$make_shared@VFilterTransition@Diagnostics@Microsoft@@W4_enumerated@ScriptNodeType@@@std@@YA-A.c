/*
 * XREFs of ??$make_shared@VFilterTransition@Diagnostics@Microsoft@@W4_enumerated@ScriptNodeType@@@std@@YA?AV?$shared_ptr@VFilterTransition@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@ScriptNodeType@@@Z @ 0x18025D554
 * Callers:
 *     ?ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x18025E2F0 (-ParseXML@ScriptFilterParser@Diagnostics@Microsoft@@SAJAEAVXMLFacade@23@AEAV-$shared_ptr@VIFilte.c)
 *     ?ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV?$iter_impl@$$CBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@Uadl_serializer@nlohmann@@V?$vector@EV?$allocator@E@std@@@2@@nlohmann@@@detail@nlohmann@@AEAV?$shared_ptr@VIFilterNode@Diagnostics@Microsoft@@@std@@@Z @ 0x1802916C0 (-ParseFromJson@ScriptFilterParser@Diagnostics@Microsoft@@SAJV-$iter_impl@$$CBV-$basic_json@Vmap@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::FilterTransition,enum ScriptNodeType::_enumerated>(
        _QWORD *a1,
        int *a2)
{
  int v4; // ecx
  _QWORD *result; // rax
  _DWORD *v6; // [rsp+40h] [rbp+8h]

  v6 = operator new(0x80uLL);
  *(_OWORD *)v6 = 0LL;
  v6[2] = 1;
  v6[3] = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj2<Microsoft::Diagnostics::FilterTransition>::`vftable';
  v4 = *a2;
  *((_QWORD *)v6 + 4) = 0LL;
  *((_QWORD *)v6 + 5) = 0LL;
  *((_QWORD *)v6 + 6) = 0LL;
  v6[14] = v4;
  *((_QWORD *)v6 + 3) = 0LL;
  *((_QWORD *)v6 + 2) = &Microsoft::Diagnostics::FilterTransition::`vftable';
  *((_QWORD *)v6 + 8) = 0LL;
  *((_QWORD *)v6 + 10) = 0LL;
  *((_WORD *)v6 + 50) = 0;
  *((_QWORD *)v6 + 13) = 0LL;
  *((_QWORD *)v6 + 14) = 0LL;
  *((_QWORD *)v6 + 15) = 0LL;
  *((_QWORD *)v6 + 11) = 7LL;
  a1[1] = v6;
  result = a1;
  *a1 = v6 + 4;
  return result;
}
