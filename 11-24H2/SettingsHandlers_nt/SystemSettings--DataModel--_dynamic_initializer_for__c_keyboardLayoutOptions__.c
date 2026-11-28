/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__ @ 0x18003E8E0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_keyboardLayoutOptions__()
{
  _OWORD *v0; // rax
  _OWORD *v1; // rax

  v0 = operator new(0x80uLL);
  qword_180406A00 = (__int64)v0;
  qword_180406A10 = 59LL;
  qword_180406A18 = 63LL;
  *v0 = *(_OWORD *)L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Modern";
  v0[1] = *(_OWORD *)L"ttings_Accessibility_Narrator_KeyboardLayout_Modern";
  v0[2] = *(_OWORD *)L"ccessibility_Narrator_KeyboardLayout_Modern";
  v0[3] = *(_OWORD *)L"lity_Narrator_KeyboardLayout_Modern";
  v0[4] = *(_OWORD *)L"rator_KeyboardLayout_Modern";
  v0[5] = *(_OWORD *)L"yboardLayout_Modern";
  v0[6] = *(_OWORD *)L"yout_Modern";
  *((_DWORD *)v0 + 28) = *(_DWORD *)L"ern";
  *((_WORD *)v0 + 58) = aSystemsettings_28[58];
  *((_WORD *)v0 + 59) = 0;
  dword_180406A20 = 1;
  byte_180406A24 = 1;
  xmmword_180406A28 = 0LL;
  qword_180406A38 = 0LL;
  qword_180406A40 = 7LL;
  v1 = operator new(0x80uLL);
  *(_QWORD *)&xmmword_180406A28 = v1;
  qword_180406A38 = 60LL;
  qword_180406A40 = 63LL;
  *v1 = *(_OWORD *)L"SystemSettings_Accessibility_Narrator_KeyboardLayout_Classic";
  v1[1] = *(_OWORD *)L"ttings_Accessibility_Narrator_KeyboardLayout_Classic";
  v1[2] = *(_OWORD *)L"ccessibility_Narrator_KeyboardLayout_Classic";
  v1[3] = *(_OWORD *)L"lity_Narrator_KeyboardLayout_Classic";
  v1[4] = *(_OWORD *)L"rator_KeyboardLayout_Classic";
  v1[5] = *(_OWORD *)L"yboardLayout_Classic";
  v1[6] = *(_OWORD *)L"yout_Classic";
  *((_QWORD *)v1 + 14) = *(_QWORD *)L"ssic";
  *((_WORD *)v1 + 60) = 0;
  dword_180406A48 = 0;
  byte_180406A4C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_keyboardLayoutOptions__);
}
