/*
 * XREFs of ??1AutoFindFile@@QEAA@XZ @ 0x18011C9C4
 * Callers:
 *     ?DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K00V?$bitset@$02@6@AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800870DC (-DoForEachFileSystemItemInPattern@FileSystem@Utils@Diagnostics@Microsoft@@CA_NV-$basic_string_vi.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032EBB0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileSystemItemInPattern_::_1_::dtor$2 @ 0x18034CF2C (_Microsoft--Diagnostics--Utils--FileSystem--DoForEachFileSystemItemInPattern_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::Execute_::_1_::dtor$23 @ 0x18036E913 (_Microsoft--Diagnostics--GetFileInfoActionDef--Execute_--_1_--dtor$23.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall AutoFindFile::~AutoFindFile(AutoFindFile *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 8);
  if ( v2 != (void *)-1LL )
  {
    FindClose(v2);
    *((_QWORD *)this + 8) = -1LL;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((AutoFindFile *)((char *)this + 32));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties(this);
}
