/*
 * XREFs of ??1?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18013760C
 * Callers:
 *     ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x180108530 (-NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::PersistEvent_::_1_::dtor$9 @ 0x18030D3B2 (_Microsoft--Diagnostics--EventTranscriptManager--PersistEvent_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::NotifySettingUpdate_::_1_::dtor$6 @ 0x180315D71 (_Microsoft--Diagnostics--EventTranscriptManager--NotifySettingUpdate_--_1_--dtor$6.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertEventRecordWorkItem>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
