/*
 * XREFs of ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K@Z @ 0x1800818E4
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x18007C098 (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     _lambda_f22ae458ccc2cc2baebe858a867a500b_::operator() @ 0x1801BC348 (_lambda_f22ae458ccc2cc2baebe858a867a500b_--operator().c)
 *     _lambda_9e9c8468d8d7ca11a7623f007450d398_::operator() @ 0x180225474 (_lambda_9e9c8468d8d7ca11a7623f007450d398_--operator().c)
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x180081928 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 */

_QWORD *__fastcall std::wstring::erase(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rax

  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(a1, a2);
  v4 = a1;
  if ( a1[3] >= 8uLL )
    v4 = (_QWORD *)*a1;
  a1[2] = a2;
  *((_WORD *)v4 + a2) = 0;
  return a1;
}
