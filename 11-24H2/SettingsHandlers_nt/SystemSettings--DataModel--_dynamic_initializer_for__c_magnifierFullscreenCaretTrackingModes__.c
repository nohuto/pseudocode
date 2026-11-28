/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenCaretTrackingModes__ @ 0x18003BEA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_magnifierFullscreenCaretTrackingModes__()
{
  _OWORD *v0; // rax
  _OWORD *v1; // rax

  v0 = operator new(0xA0uLL);
  qword_180406440 = (__int64)v0;
  qword_180406450 = 75LL;
  qword_180406458 = 79LL;
  *v0 = *(_OWORD *)L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_EdgeScrolling";
  v0[1] = *(_OWORD *)L"ttings_Accessibility_Magnifier_FullScreenTrackingMode_EdgeScrolling";
  v0[2] = *(_OWORD *)L"ccessibility_Magnifier_FullScreenTrackingMode_EdgeScrolling";
  v0[3] = *(_OWORD *)L"lity_Magnifier_FullScreenTrackingMode_EdgeScrolling";
  v0[4] = *(_OWORD *)L"nifier_FullScreenTrackingMode_EdgeScrolling";
  v0[5] = *(_OWORD *)L"ullScreenTrackingMode_EdgeScrolling";
  v0[6] = *(_OWORD *)L"nTrackingMode_EdgeScrolling";
  v0[7] = *(_OWORD *)L"gMode_EdgeScrolling";
  v0[8] = *(_OWORD *)L"geScrolling";
  *((_DWORD *)v0 + 36) = *(_DWORD *)L"ing";
  *((_WORD *)v0 + 74) = aSystemsettings_1393[74];
  *((_WORD *)v0 + 75) = 0;
  dword_180406460 = 0;
  byte_180406464 = 0;
  xmmword_180406468 = 0LL;
  qword_180406478 = 0LL;
  qword_180406480 = 7LL;
  v1 = operator new(0x90uLL);
  *(_QWORD *)&xmmword_180406468 = v1;
  qword_180406478 = 70LL;
  qword_180406480 = 71LL;
  *v1 = *(_OWORD *)L"SystemSettings_Accessibility_Magnifier_FullScreenTrackingMode_Centered";
  v1[1] = *((_OWORD *)&_ImageBase + 218744);
  v1[2] = *((_OWORD *)&_ImageBase + 218745);
  v1[3] = *((_OWORD *)&_ImageBase + 218746);
  v1[4] = *((_OWORD *)&_ImageBase + 218747);
  v1[5] = *((_OWORD *)&_ImageBase + 218748);
  v1[6] = *((_OWORD *)&_ImageBase + 218749);
  v1[7] = *((_OWORD *)&_ImageBase + 218750);
  *((_QWORD *)v1 + 16) = *(_QWORD *)L"ntered";
  *((_DWORD *)v1 + 34) = *(_DWORD *)L"ed";
  *((_WORD *)v1 + 70) = 0;
  dword_180406488 = 1;
  byte_18040648C = 1;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_magnifierFullscreenCaretTrackingModes__);
}
