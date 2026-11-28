/*
 * XREFs of ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K@Z @ 0x1800213D0
 * Callers:
 *     ?ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@VActionExecutionType@23@@Z @ 0x1800A780C (-ParseEscalationActions@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 *     _lambda_8db45b7b6e91102ed70a38f1795f7f8f_::operator() @ 0x1801B7750 (_lambda_8db45b7b6e91102ed70a38f1795f7f8f_--operator().c)
 *     _lambda_33d1be8c0edf0e658799945c4c444db0_::operator() @ 0x18021A0F4 (_lambda_33d1be8c0edf0e658799945c4c444db0_--operator().c)
 * Callees:
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x180021414 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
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
