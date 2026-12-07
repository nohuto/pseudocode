/*
 * XREFs of ??$?RV?$nvp@AEAU_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEAU_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@@1@@Z
 * Callers:
 *     ?serialize@?$merged_data@U_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest@@U1@@details@tip2@@EEAAXAEAVoutput_archive@tson@@W4serialize_options@23@@Z
 * Callees:
 *     ??$?RV?$nvp@AEA_N@tson@@@output_archive@tson@@QEAAAEAV01@$$QEAV?$nvp@AEA_N@1@@Z
 *     ?finishNode@output_archive@tson@@QEAAXXZ
 *     ?startNode@output_archive@tson@@QEAAXXZ
 */

tson::output_archive *__fastcall tson::output_archive::operator()<tson::nvp<_tip_ConsolidatedCopilotHardwareKeyMdmPolicyTest &>>(
        tson::output_archive *this,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  const char *v7; // [rsp+20h] [rbp-28h] BYREF
  char v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  *(_QWORD *)this = *(_QWORD *)a2;
  *((_BYTE *)this + 8) = a3;
  v4 = *(_QWORD *)(a2 + 16);
  tson::output_archive::startNode(this, a2, a3);
  v8 = 20;
  v7 = "policyValueIncorrect";
  v9 = v4 + 16;
  tson::output_archive::operator()<tson::nvp<bool &>>((__int64)this, (__int64)&v7, v5);
  tson::output_archive::finishNode(this);
  return this;
}
