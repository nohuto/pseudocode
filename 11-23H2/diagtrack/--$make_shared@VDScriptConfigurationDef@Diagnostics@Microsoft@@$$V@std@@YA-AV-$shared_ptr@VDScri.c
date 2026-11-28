/*
 * XREFs of ??$make_shared@VDScriptConfigurationDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VDScriptConfigurationDef@Diagnostics@Microsoft@@@0@XZ @ 0x18025339C
 * Callers:
 *     ?Create@IConfigurationDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIConfigurationDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180253774 (-Create@IConfigurationDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIConfigurationDef@Diagnostic.c)
 *     ?Create@IConfigurationDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIConfigurationDef@Diagnostics@Microsoft@@@std@@VConfigurationType@23@@Z @ 0x180253814 (-Create@IConfigurationDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIConfigurationD_ea_180253814.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 */

_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::DScriptConfigurationDef,>(_QWORD *a1)
{
  _QWORD *result; // rax
  _DWORD *v3; // [rsp+40h] [rbp+8h]

  v3 = operator new(0x80uLL);
  *(_OWORD *)v3 = 0LL;
  v3[2] = 1;
  v3[3] = 1;
  *(_QWORD *)v3 = &std::_Ref_count_obj2<Microsoft::Diagnostics::DScriptConfigurationDef>::`vftable';
  memset_0(v3 + 4, 0, 0x70uLL);
  *((_QWORD *)v3 + 3) = 0LL;
  *((_QWORD *)v3 + 4) = 0LL;
  *((_QWORD *)v3 + 6) = 0LL;
  *((_QWORD *)v3 + 7) = 7LL;
  *((_WORD *)v3 + 16) = 0;
  *((_BYTE *)v3 + 64) = 0;
  *((_QWORD *)v3 + 2) = &Microsoft::Diagnostics::DScriptConfigurationDef::`vftable';
  result = a1;
  *((_QWORD *)v3 + 9) = 0LL;
  *((_QWORD *)v3 + 11) = 0LL;
  *((_QWORD *)v3 + 12) = 15LL;
  *((_BYTE *)v3 + 72) = 0;
  *((_QWORD *)v3 + 13) = 0LL;
  *((_QWORD *)v3 + 14) = 0LL;
  *((_QWORD *)v3 + 15) = 0LL;
  *a1 = v3 + 4;
  a1[1] = v3;
  return result;
}
