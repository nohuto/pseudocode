/*
 * XREFs of ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEBVAutoFindFile@@AEBUFileInfoQueryState@123@@Z @ 0x18032EC08
 * Callers:
 *     _lambda_b457736d1cd5496ba6cbb6baae0a37ce_::operator() @ 0x18032C960 (_lambda_b457736d1cd5496ba6cbb6baae0a37ce_--operator().c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032CED0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180083408 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x18032ECDC (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_18032ECDC.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
        struct Microsoft::Diagnostics::XmlWriterFacade *a1,
        const struct AutoFindFile *a2,
        const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryState *a3)
{
  int v4; // r15d
  int v5; // ebp
  __int64 v6; // rsi
  int v7; // edi
  _QWORD *FullFilePath; // rax
  int v9; // r8d
  __int128 v10; // [rsp+40h] [rbp-78h] BYREF
  __int64 v11; // [rsp+50h] [rbp-68h] BYREF
  _OWORD v12[2]; // [rsp+60h] [rbp-58h] BYREF

  v4 = (int)a1;
  v5 = *((_DWORD *)a2 + 19);
  v6 = *((_QWORD *)a2 + 12);
  v7 = *((_DWORD *)a2 + 27);
  FullFilePath = AutoFindFile::getFullFilePath((__int64)a2, v12);
  v10 = *(_OWORD *)std::wstring::operator std::wstring_view(FullFilePath, &v11);
  LOBYTE(v9) = (v5 & 0x10) != 0;
  Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
    v4,
    (unsigned int)&v10,
    v9,
    v7,
    v6,
    v5,
    (__int64)a3);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
}
