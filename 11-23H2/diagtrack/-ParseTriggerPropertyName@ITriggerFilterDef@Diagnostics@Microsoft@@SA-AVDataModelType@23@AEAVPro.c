/*
 * XREFs of ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x180160E80
 * Callers:
 *     ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180027D80 (-EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800297B0 (-EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180099200 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x1800438E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x180081890 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x180081928 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(_BYTE *a1, __int64 *a2)
{
  _QWORD *v3; // rbx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r11
  __int64 *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD v11[4]; // [rsp+20h] [rbp-48h] BYREF

  *a1 = 0;
  v3 = (_QWORD *)*a2;
  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(*a2, 0LL);
  v5 = 6LL;
  if ( v3[2] < 6uLL )
    v5 = v3[2];
  if ( v3[3] >= 8uLL )
    v3 = (_QWORD *)*v3;
  if ( !(unsigned int)std::_Traits_compare<std::char_traits<wchar_t>>((__int64)v3, v5, L"COUNT(", 6uLL) )
  {
    v7 = (__int64 *)*a2;
    v8 = *a2;
    if ( *(_QWORD *)(*a2 + 24) >= 8uLL )
      v8 = *v7;
    if ( *(_WORD *)(v8 + 2 * v7[2] - 2) == 41 )
    {
      *a1 = 1;
      v9 = std::wstring::substr((_QWORD *)*a2, v11, v6, *(_QWORD *)(*a2 + 16) - 7LL);
      std::wstring::operator=(*a2, (__int64)v9);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
    }
  }
  return a1;
}
