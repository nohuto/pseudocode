/*
 * XREFs of ??$serialize@VJSONOutputArchive@cereal@@@_tip_DragTrayShellHostHandlerTest@@QEAAXAEAVJSONOutputArchive@cereal@@@Z @ 0x18012DAC4
 * Callers:
 *     ??$?RV?$NameValuePair@AEAU_tip_DragTrayShellHostHandlerTest@@@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@QEAAAEAVJSONOutputArchive@1@$$QEAV?$NameValuePair@AEAU_tip_DragTrayShellHostHandlerTest@@@1@@Z @ 0x18012C534 (--$-RV-$NameValuePair@AEAU_tip_DragTrayShellHostHandlerTest@@@cereal@@@-$OutputArchive@VJSONOutp.c)
 * Callees:
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@@Z @ 0x1801A0B4E (--$process@V-$NameValuePair@AEA_N@cereal@@@-$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cerea.c)
 *     ??$process@V?$NameValuePair@AEA_N@cereal@@V12@V12@V12@V12@@?$OutputArchive@VJSONOutputArchive@cereal@@$0A@@cereal@@AEAAX$$QEAV?$NameValuePair@AEA_N@1@0000@Z @ 0x18056A578 (--$process@V-$NameValuePair@AEA_N@cereal@@V12@V12@V12@V12@@-$OutputArchive@VJSONOutputArchive@ce.c)
 */

__int64 __fastcall _tip_DragTrayShellHostHandlerTest::serialize<cereal::JSONOutputArchive>(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rbx
  __int64 v6; // rbx
  _QWORD v8[2]; // [rsp+30h] [rbp-29h] BYREF
  _QWORD v9[2]; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v10[2]; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v11[2]; // [rsp+60h] [rbp+7h] BYREF
  _QWORD v12[2]; // [rsp+70h] [rbp+17h] BYREF
  _QWORD v13[2]; // [rsp+80h] [rbp+27h] BYREF
  _QWORD v14[2]; // [rsp+90h] [rbp+37h] BYREF
  _QWORD v15[2]; // [rsp+A0h] [rbp+47h] BYREF

  v2 = *(_QWORD *)(a2 + 32);
  v11[0] = "shellHostDismissed";
  v11[1] = a1 + 15;
  v12[0] = "dropNotified";
  v12[1] = a1 + 14;
  v13[0] = "shellHostLaunched";
  v13[1] = a1 + 13;
  v14[0] = "isDragItemValid";
  v14[1] = a1 + 12;
  v15[0] = "dragNotified";
  v15[1] = a1 + 11;
  v10[0] = "directoryDragNotSupported";
  v10[1] = a1 + 10;
  v9[0] = "cloudFileDragNotSupported";
  v9[1] = a1 + 9;
  v8[0] = "multipleFileDragNotSupported";
  v3 = a1 + 8;
  v4 = *(_QWORD *)(v2 + 32);
  v8[1] = v3;
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<bool &>>(v4, v8);
  v5 = *(_QWORD *)(v2 + 32);
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<bool &>>(*(_QWORD *)(v5 + 32), v9);
  v6 = *(_QWORD *)(v5 + 32);
  cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<bool &>>(*(_QWORD *)(v6 + 32), v10);
  return cereal::OutputArchive<cereal::JSONOutputArchive,0>::process<cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>,cereal::NameValuePair<bool &>>(
           *(_QWORD *)(v6 + 32),
           (unsigned int)v15,
           (unsigned int)v14,
           (unsigned int)v13,
           (__int64)v12,
           (__int64)v11);
}
