/*
 * XREFs of ??1TriggerBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019A660
 * Callers:
 *     ??1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18019A6E4 (--1TriggerListener@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801DB558 (--1MetadataEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U?$default_delete@VTriggerBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1802BD0B8 (--1-$unique_ptr@VTriggerBuffer@Diagnostics@Microsoft@@U-$default_delete@VTriggerBuffer@Diagnosti.c)
 *     _Microsoft::Diagnostics::MetadataEngine::MetadataEngine_::_1_::dtor$9 @ 0x180359BF8 (_Microsoft--Diagnostics--MetadataEngine--MetadataEngine_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$1 @ 0x180364D46 (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$2 @ 0x180364D5C (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TriggerListener::TriggerListener_::_1_::dtor$3 @ 0x180364D75 (_Microsoft--Diagnostics--TriggerListener--TriggerListener_--_1_--dtor$3.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180054F9C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??1?$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U?$default_delete@VTriggerBufferMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180199E88 (--1-$unique_ptr@VTriggerBufferMonitor@Diagnostics@Microsoft@@U-$default_delete@VTriggerBufferMon.c)
 */

void __fastcall Microsoft::Diagnostics::TriggerBuffer::~TriggerBuffer(Microsoft::Diagnostics::TriggerBuffer *this)
{
  void *v2; // rdx

  std::unique_ptr<Microsoft::Diagnostics::TriggerBufferMonitor>::~unique_ptr<Microsoft::Diagnostics::TriggerBufferMonitor>((_QWORD *)this + 17);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__IEAA_XZ(
    (wil::details **)this + 16,
    v2);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48));
  std::deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>::~deque<std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>((char **)this);
}
