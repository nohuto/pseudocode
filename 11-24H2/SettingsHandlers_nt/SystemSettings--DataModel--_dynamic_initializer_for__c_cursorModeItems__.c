/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__ @ 0x18003E610
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_cursorModeItems__()
{
  _OWORD *v0; // rax
  _OWORD *v1; // rax

  v0 = operator new(0x70uLL);
  qword_1804069B0 = (__int64)v0;
  qword_1804069C0 = 55LL;
  qword_1804069C8 = 55LL;
  *v0 = *(_OWORD *)L"SystemSettings_Accessibility_Narrator_CursorMode_Normal";
  v0[1] = *(_OWORD *)L"ttings_Accessibility_Narrator_CursorMode_Normal";
  v0[2] = *(_OWORD *)L"ccessibility_Narrator_CursorMode_Normal";
  v0[3] = *(_OWORD *)L"lity_Narrator_CursorMode_Normal";
  v0[4] = *(_OWORD *)L"rator_CursorMode_Normal";
  v0[5] = *(_OWORD *)L"rsorMode_Normal";
  *((_QWORD *)v0 + 12) = *(_QWORD *)L"_Normal";
  *((_DWORD *)v0 + 26) = *(_DWORD *)L"mal";
  *((_WORD *)v0 + 54) = aSystemsettings_1603[54];
  *((_WORD *)v0 + 55) = 0;
  dword_1804069D0 = 2;
  byte_1804069D4 = 1;
  xmmword_1804069D8 = 0LL;
  qword_1804069E8 = 0LL;
  qword_1804069F0 = 7LL;
  v1 = operator new(0x80uLL);
  *(_QWORD *)&xmmword_1804069D8 = v1;
  qword_1804069E8 = 57LL;
  qword_1804069F0 = 63LL;
  *v1 = *(_OWORD *)L"SystemSettings_Accessibility_Narrator_CursorMode_Advanced";
  v1[1] = *(_OWORD *)L"ttings_Accessibility_Narrator_CursorMode_Advanced";
  v1[2] = *(_OWORD *)L"ccessibility_Narrator_CursorMode_Advanced";
  v1[3] = *(_OWORD *)L"lity_Narrator_CursorMode_Advanced";
  v1[4] = *(_OWORD *)L"rator_CursorMode_Advanced";
  v1[5] = *(_OWORD *)L"rsorMode_Advanced";
  v1[6] = *(_OWORD *)L"_Advanced";
  *((_WORD *)v1 + 56) = aSystemsettings_725[56];
  *((_WORD *)v1 + 57) = 0;
  dword_1804069F8 = 1;
  byte_1804069FC = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_cursorModeItems__);
}
