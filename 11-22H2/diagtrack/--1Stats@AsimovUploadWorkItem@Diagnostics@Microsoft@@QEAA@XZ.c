/*
 * XREFs of ??1Stats@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014D158
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadWorkItem::AsimovUploadWorkItem_::_1_::dtor$3 @ 0x18034E81D (_Microsoft--Diagnostics--AsimovUploadWorkItem--AsimovUploadWorkItem_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::TimeTravelDebuggingManager::TimeTravelDebuggingManager_::_1_::dtor$2 @ 0x1803639AD (_Microsoft--Diagnostics--TimeTravelDebuggingManager--TimeTravelDebuggingManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::Execute_::_1_::dtor$8 @ 0x18036D66E (_Microsoft--Diagnostics--StartTimeTravelDebuggingActionDef--Execute_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_1_::dtor$3 @ 0x18036D710 (_Microsoft--Diagnostics--StopTimeTravelDebuggingActionDef--Execute_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::StopTimeTravelDebuggingActionDef::Execute_::_1_::dtor$5 @ 0x18036D722 (_Microsoft--Diagnostics--StopTimeTravelDebuggingActionDef--Execute_--_1_--dtor$5.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::Stats::~Stats(
        Microsoft::Diagnostics::AsimovUploadWorkItem::Stats *this)
{
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::AsimovUploadWorkItem::Stats *)((char *)this + 24));
}
