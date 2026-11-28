/*
 * XREFs of ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@AEBVAutoFindFile@@AEBUFileInfoQueryState@123@@Z @ 0x1802F433C
 * Callers:
 *     _lambda_e7c84b04092566eb559be8342818ecc7_::operator() @ 0x1802F1DE0 (_lambda_e7c84b04092566eb559be8342818ecc7_--operator().c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802F23A0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 * Callees:
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180023238 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWriterFacade@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K3KAEBUFileInfoQueryState@123@@Z @ 0x1802F4418 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAVXmlWri_ea_1802F4418.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
        struct Microsoft::Diagnostics::XmlWriterFacade *a1,
        const struct AutoFindFile *a2,
        const struct Microsoft::Diagnostics::GetFileInfoActionDef::FileInfoQueryState *a3)
{
  int v4; // r14d
  int v5; // ebp
  __int64 v6; // rbx
  int v7; // edi
  _QWORD *FullFilePath; // rax
  int v9; // r8d
  __int64 v10; // rcx
  _QWORD v11[2]; // [rsp+40h] [rbp-68h] BYREF
  _OWORD v12[2]; // [rsp+50h] [rbp-58h] BYREF

  v4 = (int)a1;
  v5 = *((_DWORD *)a2 + 19);
  v6 = *((_QWORD *)a2 + 12);
  v7 = *((_DWORD *)a2 + 27);
  FullFilePath = AutoFindFile::getFullFilePath((__int64)a2, v12);
  v10 = FullFilePath[2];
  if ( FullFilePath[3] >= 8uLL )
    FullFilePath = (_QWORD *)*FullFilePath;
  v11[0] = FullFilePath;
  v11[1] = v10;
  LOBYTE(v9) = (v5 & 0x10) != 0;
  Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
    v4,
    (unsigned int)v11,
    v9,
    v7,
    v6,
    v5,
    (__int64)a3);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
}
