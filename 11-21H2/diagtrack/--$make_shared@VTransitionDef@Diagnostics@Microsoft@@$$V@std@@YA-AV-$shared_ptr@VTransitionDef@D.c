/*
 * XREFs of ??$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1800CDDB4
 * Callers:
 *     ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800CD9A0 (-ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@.c)
 *     ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18023E760 (--$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostic.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::TransitionDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+30h] [rbp+8h]

  v3 = operator new(0x98uLL);
  *(_OWORD *)v3 = 0LL;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::TransitionDef>::`vftable';
  v3[2] = 1;
  v3[3] = 1;
  *((_QWORD *)v3 + 3) = 0LL;
  *((_QWORD *)v3 + 2) = &Microsoft::Diagnostics::TransitionDef::`vftable';
  *((_QWORD *)v3 + 6) = 0LL;
  *((_QWORD *)v3 + 7) = 7LL;
  *((_WORD *)v3 + 16) = 0;
  *((_QWORD *)v3 + 8) = 0LL;
  *((_WORD *)v3 + 36) = 0;
  *((_QWORD *)v3 + 10) = 0LL;
  *((_QWORD *)v3 + 11) = 0LL;
  *((_QWORD *)v3 + 12) = 0LL;
  *((_QWORD *)v3 + 13) = 0LL;
  *((_WORD *)v3 + 56) = 253;
  *((_QWORD *)v3 + 15) = 0LL;
  *((_QWORD *)v3 + 16) = 0LL;
  *((_QWORD *)v3 + 17) = 0LL;
  *((_WORD *)v3 + 72) = 1;
  a1[1] = v3;
  result = a1;
  *a1 = v3 + 4;
  return result;
}
