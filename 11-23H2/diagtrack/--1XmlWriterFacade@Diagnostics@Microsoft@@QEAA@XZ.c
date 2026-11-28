/*
 * XREFs of ??1XmlWriterFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801670CC
 * Callers:
 *     ?Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180318350 (-Execute@GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trait.c)
 *     ?Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031A400 (-Execute@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1803292D0 (-Execute@GetRegKeyActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18032CED0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180330530 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 *     _Microsoft::Diagnostics::ScenarioInst::WriteInFlightScenarioToFile_::_1_::dtor$0 @ 0x1803487F1 (_Microsoft--Diagnostics--ScenarioInst--WriteInFlightScenarioToFile_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::GetRegKeyActionDef::Execute_::_1_::dtor$2 @ 0x18036BE46 (_Microsoft--Diagnostics--GetRegKeyActionDef--Execute_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::GetWNFStateActionDef::Execute_::_1_::dtor$1 @ 0x18036BF5D (_Microsoft--Diagnostics--GetWNFStateActionDef--Execute_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::GetFileInfoActionDef::Execute_::_1_::dtor$13 @ 0x18036CB53 (_Microsoft--Diagnostics--GetFileInfoActionDef--Execute_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_1_::dtor$0 @ 0x18036CD17 (_Microsoft--Diagnostics--GetAppxPackageActionDef--Execute_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005661C (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::XmlWriterFacade::~XmlWriterFacade(
        Microsoft::Diagnostics::XmlWriterFacade *this)
{
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 8);
  *((_QWORD *)this + 5) = &CIStreamAdapter::`vftable';
  CMemoryByteStream::~CMemoryByteStream(this);
}
