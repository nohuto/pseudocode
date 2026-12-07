/*
 * XREFs of ??$serialize@VJSONOutputArchive@cereal@@@_tip_DeactivateRemoteDesktopTipTest@@QEAAXAEAVJSONOutputArchive@cereal@@@Z
 * Callers:
 *     ?serialize@?$test_merged_data@U_tip_DeactivateRemoteDesktopTipTest@@@details@tip@@EEAAXAEAVJSONOutputArchive@cereal@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@cereal@@V?$NameValuePair@AEA_N@1@V21@V21@V21@V21@V01@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@$$QEAV?$NameValuePair@AEA_N@1@11110@Z
 */

__int64 __fastcall _tip_DeactivateRemoteDesktopTipTest::serialize<cereal::JSONOutputArchive>(__int64 a1, __int64 a2)
{
  _QWORD v3[2]; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v4[2]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v5[2]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v6[2]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v7[2]; // [rsp+80h] [rbp+27h] BYREF
  _QWORD v8[2]; // [rsp+90h] [rbp+37h] BYREF
  _QWORD v9[2]; // [rsp+A0h] [rbp+47h] BYREF

  v3[0] = "correlationId";
  v3[1] = a1 + 48;
  v4[0] = "removeWindowReturnedFalse";
  v4[1] = a1 + 44;
  v5[0] = "disconnectFromLocalPC";
  v5[1] = a1 + 43;
  v6[0] = "didAnyHwndFailToClose";
  v6[1] = a1 + 42;
  v7[0] = "remoteDesktopSuccessfullyRemoved";
  v7[1] = a1 + 41;
  v8[0] = "remoteSystemNotFound";
  v8[1] = a1 + 40;
  v9[0] = "systemId";
  v9[1] = a1 + 8;
  return cereal::OutputArchive<cereal::JSONOutputArchive,0>::operator()<cereal::NameValuePair<std::wstring &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<std::wstring &>>(
           a2,
           v9,
           v8,
           v7,
           v6,
           v5,
           v4,
           v3);
}
