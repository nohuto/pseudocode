/*
 * XREFs of SystemSettings::Accessibility::_dynamic_initializer_for__c_serialPortResourceIdPrefix__ @ 0x180011220
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

int SystemSettings::Accessibility::_dynamic_initializer_for__c_serialPortResourceIdPrefix__()
{
  _OWORD *v0; // rax

  v0 = operator new(0x80uLL);
  qword_1804061A8 = (__int64)v0;
  *(_QWORD *)&xmmword_1804061B8 = 59LL;
  *((_QWORD *)&xmmword_1804061B8 + 1) = 63LL;
  *v0 = *(_OWORD *)L"SystemSettings_Accessibility_Braille_ConnectionType_Serial_";
  v0[1] = *(_OWORD *)L"ttings_Accessibility_Braille_ConnectionType_Serial_";
  v0[2] = *(_OWORD *)L"ccessibility_Braille_ConnectionType_Serial_";
  v0[3] = *(_OWORD *)L"lity_Braille_ConnectionType_Serial_";
  v0[4] = *(_OWORD *)L"ille_ConnectionType_Serial_";
  v0[5] = *(_OWORD *)L"nectionType_Serial_";
  v0[6] = *(_OWORD *)L"ype_Serial_";
  *((_DWORD *)v0 + 28) = *(_DWORD *)L"al_";
  *((_WORD *)v0 + 58) = aSystemsettings_1499[58];
  *((_WORD *)v0 + 59) = 0;
  return atexit((void (__cdecl *)())SystemSettings::Accessibility::_dynamic_atexit_destructor_for__c_serialPortResourceIdPrefix__);
}
