/*
 * XREFs of ?ParseTriggerPropertyName@ITriggerFilterDef@Diagnostics@Microsoft@@SA?AVDataModelType@23@AEAVPropertySelector@23@@Z @ 0x1800387A0
 * Callers:
 *     ?EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180038888 (-EstablishParseDynamicMembers@DualPropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180038FDC (-EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1800D38D0 (-ParseFromXml@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioPar.c)
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z @ 0x180021380 (--$_Traits_compare@U-$char_traits@_W@std@@@std@@YAHQEB_W_K01@Z.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x180021414 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18005D6E0 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

_BYTE *__fastcall Microsoft::Diagnostics::ITriggerFilterDef::ParseTriggerPropertyName(_BYTE *a1, _QWORD *a2)
{
  _QWORD *v3; // rbx
  unsigned __int64 v5; // rdx
  __int64 v6; // r11
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  __int64 v9; // rax
  _OWORD v11[2]; // [rsp+20h] [rbp-38h] BYREF

  *a1 = 0;
  v3 = (_QWORD *)*a2;
  v11[0] = *(_OWORD *)&off_180332600;
  std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset((__int64)v3, 0LL);
  v5 = 6LL;
  if ( v3[2] < 6uLL )
    v5 = v3[2];
  if ( v3[3] >= 8uLL )
    v3 = (_QWORD *)*v3;
  if ( !(unsigned int)std::_Traits_compare<std::char_traits<wchar_t>>(
                        (__int64)v3,
                        v5,
                        *(unsigned __int16 **)&v11[0],
                        *((unsigned __int64 *)&v11[0] + 1)) )
  {
    v7 = (_QWORD *)*a2;
    v8 = (_QWORD *)*a2;
    if ( *(_QWORD *)(*a2 + 24LL) >= 8uLL )
      v8 = (_QWORD *)*v7;
    if ( *((_WORD *)v8 + v7[2] - 1) == 41 )
    {
      *a1 = 1;
      v9 = std::wstring::substr(*a2, v11, v6, *(_QWORD *)(*a2 + 16LL) - 7LL);
      std::wstring::operator=(*a2, v9);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v11);
    }
  }
  return a1;
}
