/*
 * XREFs of ??$make_shared@VTransitionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTransitionDef@Diagnostics@Microsoft@@@0@XZ @ 0x18009A5D0
 * Callers:
 *     ?ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18009A1E0 (-ParseFromXml@StateDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@.c)
 *     ??$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x1800C19B8 (--$GetScenarioObjectByHash@VTransitionDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostic.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180168A24 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::TransitionDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0xB0uLL);
  *(_OWORD *)v3 = 0LL;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::TransitionDef>::`vftable';
  v3[2] = 1;
  v3[3] = 1;
  *((_QWORD *)v3 + 3) = 0LL;
  *((_QWORD *)v3 + 2) = &Microsoft::Diagnostics::TransitionDef::`vftable';
  *((_QWORD *)v3 + 4) = 0LL;
  *((_QWORD *)v3 + 6) = 0LL;
  *((_QWORD *)v3 + 7) = 7LL;
  *((_WORD *)v3 + 16) = 0;
  *((_QWORD *)v3 + 8) = 0LL;
  *((_WORD *)v3 + 36) = 0;
  *((_QWORD *)v3 + 10) = 0LL;
  *((_QWORD *)v3 + 11) = 0LL;
  *((_QWORD *)v3 + 12) = 0LL;
  *((_QWORD *)v3 + 13) = 0LL;
  *((_QWORD *)v3 + 14) = 0LL;
  *((_QWORD *)v3 + 15) = 0LL;
  *((_QWORD *)v3 + 16) = 0LL;
  *((_WORD *)v3 + 68) = 253;
  *((_QWORD *)v3 + 18) = 0LL;
  *((_QWORD *)v3 + 19) = 0LL;
  *((_QWORD *)v3 + 20) = 0LL;
  *((_WORD *)v3 + 84) = 1;
  a1[1] = v3;
  result = a1;
  *a1 = v3 + 4;
  return result;
}
