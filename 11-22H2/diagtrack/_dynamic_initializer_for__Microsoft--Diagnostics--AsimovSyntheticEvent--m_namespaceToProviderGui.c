/*
 * XREFs of _dynamic_initializer_for__Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap__ @ 0x18000EA20
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$map@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@U?$less@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U_GUID@@@std@@@1@@Z @ 0x18015CA20 (--0-$map@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@U_GUID@@U-$less@V-$basic_string_vie.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     atexit @ 0x180168F20 (atexit.c)
 */

int __fastcall dynamic_initializer_for__Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap__(
        __int64 a1)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-69h] BYREF
  __int128 v3; // [rsp+30h] [rbp-59h] BYREF
  int v4; // [rsp+40h] [rbp-49h]
  int v5; // [rsp+44h] [rbp-45h]
  int v6; // [rsp+48h] [rbp-41h]
  int v7; // [rsp+4Ch] [rbp-3Dh]
  __int128 v8; // [rsp+50h] [rbp-39h]
  int v9; // [rsp+60h] [rbp-29h]
  int v10; // [rsp+64h] [rbp-25h]
  int v11; // [rsp+68h] [rbp-21h]
  int v12; // [rsp+6Ch] [rbp-1Dh]
  __int128 v13; // [rsp+70h] [rbp-19h]
  int v14; // [rsp+80h] [rbp-9h]
  int v15; // [rsp+84h] [rbp-5h]
  int v16; // [rsp+88h] [rbp-1h]
  int v17; // [rsp+8Ch] [rbp+3h]
  __int128 v18; // [rsp+90h] [rbp+7h]
  int v19; // [rsp+A0h] [rbp+17h]
  int v20; // [rsp+A4h] [rbp+1Bh]
  int v21; // [rsp+A8h] [rbp+1Fh]
  int v22; // [rsp+ACh] [rbp+23h]
  __int128 v23; // [rsp+B0h] [rbp+27h]
  int v24; // [rsp+C0h] [rbp+37h]
  int v25; // [rsp+C4h] [rbp+3Bh]
  int v26; // [rsp+C8h] [rbp+3Fh]
  int v27; // [rsp+CCh] [rbp+43h]
  __int64 v28; // [rsp+D0h] [rbp+47h] BYREF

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
  v23 = *(_OWORD *)&Microsoft::Diagnostics::SyntheticTriggerDef::k_derivedtelemetryEventProviderName;
  v20 = 1474874549;
  v21 = -1916929015;
  v22 = -1090227121;
  v24 = 88059599;
  v25 = 1458258835;
  v26 = 2133698231;
  v27 = 2051613958;
  v2[1] = &v28;
  std::map<std::wstring_view,_GUID>::map<std::wstring_view,_GUID>(a1, v2);
  return atexit(dynamic_atexit_destructor_for__Microsoft::Diagnostics::AsimovSyntheticEvent::m_namespaceToProviderGuidMap__);
}
