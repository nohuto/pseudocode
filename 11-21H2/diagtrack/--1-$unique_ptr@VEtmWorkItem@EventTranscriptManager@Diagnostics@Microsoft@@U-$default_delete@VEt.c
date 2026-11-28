/*
 * XREFs of ??1?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180136B00
 * Callers:
 *     ?pop_back@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180050230 (-pop_back@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$de.c)
 *     ?pop_front@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x180136AAC (-pop_front@-$deque@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U-$d.c)
 *     ?WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802C0DCC (-WorkerThreadProcImpl@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     _Microsoft::Diagnostics::EventTranscriptManager::WorkerThreadProcImpl_::_1_::dtor$0 @ 0x18032C76B (_Microsoft--Diagnostics--EventTranscriptManager--WorkerThreadProcImpl_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>::~unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
