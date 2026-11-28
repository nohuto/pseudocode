/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationNeuralReadingItems__ @ 0x18003D410
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
int SystemSettings::DataModel::_dynamic_initializer_for__c_capitalizationNeuralReadingItems__()
{
  _OWORD *v0; // rax
  _OWORD *v1; // rax

  v0 = operator new(0x90uLL);
  qword_180406BF0 = (__int64)v0;
  qword_180406C00 = 68LL;
  qword_180406C08 = 71LL;
  *v0 = *(_OWORD *)L"SystemSettings_Accessibility_Narrator_CapitalizationReading_Disabled";
  v0[1] = *(_OWORD *)L"ttings_Accessibility_Narrator_CapitalizationReading_Disabled";
  v0[2] = *(_OWORD *)L"ccessibility_Narrator_CapitalizationReading_Disabled";
  v0[3] = *(_OWORD *)L"lity_Narrator_CapitalizationReading_Disabled";
  v0[4] = *(_OWORD *)L"rator_CapitalizationReading_Disabled";
  v0[5] = *(_OWORD *)L"pitalizationReading_Disabled";
  v0[6] = *(_OWORD *)L"tionReading_Disabled";
  v0[7] = *(_OWORD *)L"ing_Disabled";
  *((_QWORD *)v0 + 16) = *(_QWORD *)L"bled";
  *((_WORD *)v0 + 68) = 0;
  dword_180406C10 = 0;
  byte_180406C14 = 1;
  xmmword_180406C18 = 0LL;
  qword_180406C28 = 0LL;
  qword_180406C30 = 7LL;
  v1 = operator new(0x90uLL);
  *(_QWORD *)&xmmword_180406C18 = v1;
  qword_180406C28 = 66LL;
  qword_180406C30 = 71LL;
  *v1 = *(_OWORD *)L"SystemSettings_Accessibility_Narrator_CapitalizationReading_SayCap";
  v1[1] = *((_OWORD *)&_ImageBase + 219089);
  v1[2] = *((_OWORD *)&_ImageBase + 219090);
  v1[3] = *((_OWORD *)&_ImageBase + 219091);
  v1[4] = *((_OWORD *)&_ImageBase + 219092);
  v1[5] = *((_OWORD *)&_ImageBase + 219093);
  v1[6] = *((_OWORD *)&_ImageBase + 219094);
  v1[7] = *((_OWORD *)&_ImageBase + 219095);
  *((_DWORD *)v1 + 32) = *(_DWORD *)L"ap";
  *((_WORD *)v1 + 66) = 0;
  dword_180406C38 = 2;
  byte_180406C3C = 0;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__c_capitalizationNeuralReadingItems__);
}
