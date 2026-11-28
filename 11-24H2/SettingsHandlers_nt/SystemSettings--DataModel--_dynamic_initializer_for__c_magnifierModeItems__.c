/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__ @ 0x18003B320
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierModeItems__()
{
  _OWORD *v0; // rax
  _OWORD *v1; // rax
  _OWORD *v2; // rax

  v0 = operator new(0x70uLL);
  qword_180406370 = (__int64)v0;
  qword_180406380 = 49LL;
  qword_180406388 = 55LL;
  *v0 = *(_OWORD *)L"SystemSettings_Accessibility_Magnifier_ModeDocked";
  v0[1] = *(_OWORD *)L"ttings_Accessibility_Magnifier_ModeDocked";
  v0[2] = *(_OWORD *)L"ccessibility_Magnifier_ModeDocked";
  v0[3] = *(_OWORD *)L"lity_Magnifier_ModeDocked";
  v0[4] = *(_OWORD *)L"nifier_ModeDocked";
  v0[5] = *(_OWORD *)L"odeDocked";
  *((_WORD *)v0 + 48) = aSystemsettings_1560[48];
  *((_WORD *)v0 + 49) = 0;
  dword_180406390 = 1;
  byte_180406394 = 0;
  xmmword_180406398 = 0LL;
  qword_1804063A8 = 0LL;
  qword_1804063B0 = 7LL;
  v1 = operator new(0x70uLL);
  *(_QWORD *)&xmmword_180406398 = v1;
  qword_1804063A8 = 53LL;
  qword_1804063B0 = 55LL;
  *v1 = *(_OWORD *)L"SystemSettings_Accessibility_Magnifier_ModeFullScreen";
  v1[1] = *(_OWORD *)L"ttings_Accessibility_Magnifier_ModeFullScreen";
  v1[2] = *(_OWORD *)L"ccessibility_Magnifier_ModeFullScreen";
  v1[3] = *(_OWORD *)L"lity_Magnifier_ModeFullScreen";
  v1[4] = *(_OWORD *)L"nifier_ModeFullScreen";
  v1[5] = *(_OWORD *)L"odeFullScreen";
  *((_QWORD *)v1 + 12) = *(_QWORD *)L"creen";
  *((_WORD *)v1 + 52) = aSystemsettings_228[52];
  *((_WORD *)v1 + 53) = 0;
  dword_1804063B8 = 2;
  byte_1804063BC = 1;
  xmmword_1804063C0 = 0LL;
  qword_1804063D0 = 0LL;
  qword_1804063D8 = 7LL;
  v2 = operator new(0x60uLL);
  *(_QWORD *)&xmmword_1804063C0 = v2;
  qword_1804063D0 = 47LL;
  qword_1804063D8 = 47LL;
  *v2 = *(_OWORD *)L"SystemSettings_Accessibility_Magnifier_ModeLens";
  v2[1] = *(_OWORD *)L"ttings_Accessibility_Magnifier_ModeLens";
  v2[2] = *(_OWORD *)L"ccessibility_Magnifier_ModeLens";
  v2[3] = *(_OWORD *)L"lity_Magnifier_ModeLens";
  v2[4] = *(_OWORD *)L"nifier_ModeLens";
  *((_QWORD *)v2 + 10) = *(_QWORD *)L"odeLens";
  *((_DWORD *)v2 + 22) = *(_DWORD *)L"ens";
  *((_WORD *)v2 + 46) = aSystemsettings_895[46];
  *((_WORD *)v2 + 47) = 0;
  dword_1804063E0 = 3;
  byte_1804063E4 = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierModeItems__);
}
