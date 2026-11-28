/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap__ @ 0x180012690
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$map@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@1@@Z @ 0x180170724 (--0-$map@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U_GUID@@U-$less@V-$basic_string_vie.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     atexit @ 0x180179720 (atexit.c)
 */

int __fastcall dynamic_initializer_for__Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap__(
        __int64 a1)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-49h] BYREF
  __int128 v3; // [rsp+30h] [rbp-39h] BYREF
  int v4; // [rsp+40h] [rbp-29h]
  int v5; // [rsp+44h] [rbp-25h]
  int v6; // [rsp+48h] [rbp-21h]
  int v7; // [rsp+4Ch] [rbp-1Dh]
  __int128 v8; // [rsp+50h] [rbp-19h]
  int v9; // [rsp+60h] [rbp-9h]
  int v10; // [rsp+64h] [rbp-5h]
  int v11; // [rsp+68h] [rbp-1h]
  int v12; // [rsp+6Ch] [rbp+3h]
  __int128 v13; // [rsp+70h] [rbp+7h]
  int v14; // [rsp+80h] [rbp+17h]
  int v15; // [rsp+84h] [rbp+1Bh]
  int v16; // [rsp+88h] [rbp+1Fh]
  int v17; // [rsp+8Ch] [rbp+23h]
  __int128 v18; // [rsp+90h] [rbp+27h]
  int v19; // [rsp+A0h] [rbp+37h]
  int v20; // [rsp+A4h] [rbp+3Bh]
  int v21; // [rsp+A8h] [rbp+3Fh]
  int v22; // [rsp+ACh] [rbp+43h]
  __int64 v23; // [rsp+B0h] [rbp+47h] BYREF

  v4 = -1207785206;
  v2[0] = &v3;
  v3 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticScenarioProviderName;
  v5 = 1578338567;
  v6 = -480192366;
  v7 = 672487163;
  v8 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticTriggerProviderName;
  v9 = 1748859848;
  v10 = 1560496417;
  v11 = 510683082;
  v13 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telClientSyntheticProviderName;
  v12 = -764032157;
  v14 = 1684655960;
  v15 = 1489686160;
  v18 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_telemetryAssertProviderName;
  v16 = -2011989236;
  v17 = -1083718595;
  v19 = -1682085208;
  v20 = 1474874549;
  v21 = -1916929015;
  v22 = -1090227121;
  v2[1] = &v23;
  std::map<std::wstring_view,_GUID>::map<std::wstring_view,_GUID>(a1, v2);
  return atexit(dynamic_atexit_destructor_for__Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap__);
}
