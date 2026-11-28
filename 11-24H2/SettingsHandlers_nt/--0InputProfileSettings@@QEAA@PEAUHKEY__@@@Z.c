/*
 * XREFs of ??0InputProfileSettings@@QEAA@PEAUHKEY__@@@Z @ 0x1802973B8
 * Callers:
 *     EnableInputMethods @ 0x1802970A8 (EnableInputMethods.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_InputSupportForBcp47@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18029A42C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_InputSupportForBcp47_ea_18029A42C.c)
 */

InputProfileSettings *__fastcall InputProfileSettings::InputProfileSettings(InputProfileSettings *this, HKEY a2)
{
  *(_BYTE *)this = 0;
  *((_QWORD *)this + 1) = -2147483647LL;
  *((_QWORD *)this + 2) = &CInputDllEnumRegBase::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = &CInputDllEnumRegBase::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = &CInputDllEnumRegBase::`vftable';
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = &CInputDllEnumRegBase::`vftable';
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = &CInputDllEnumRegBase::`vftable';
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = &CInputDllEnumRegBase::`vftable';
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = &CInputDllEnumRegBase::`vftable';
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = &CInputDllEnumRegBase::`vftable';
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = &CInputDllEnumRegBase::`vftable';
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = &CInputDllEnumRegBase::`vftable';
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputSupportForBcp47>::__private_IsEnabled(
    &`wil::Feature<__WilFeatureTraits_Feature_InputSupportForBcp47>::GetImpl'::`2'::impl,
    a2);
  return this;
}
