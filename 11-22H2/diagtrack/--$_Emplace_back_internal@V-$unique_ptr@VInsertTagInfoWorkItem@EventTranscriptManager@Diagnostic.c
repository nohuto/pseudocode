/*
 * XREFs of ??$_Emplace_back_internal@V?$unique_ptr@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAX$$QEAV?$unique_ptr@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertTagInfoWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180138894
 * Callers:
 *     ??$emplace_back@V?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@?$deque@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAA?A_T$$QEAV?$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180138948 (--$emplace_back@V-$unique_ptr@VInsertEventRecordWorkItem@EventTranscriptManager@Diagnostics@Micr.c)
 *     ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802FC810 (-NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Growmap@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@AEAAX_K@Z @ 0x1800CDF64 (-_Growmap@-$deque@UBitTimePair64@@V-$allocator@UBitTimePair64@@@std@@@std@@AEAAX_K@Z.c)
 *     ?allocate@?$allocator@V?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAPEAV?$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U?$default_delete@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@2@_K@Z @ 0x180138994 (-allocate@-$allocator@V-$unique_ptr@VEtmWorkItem@EventTranscriptManager@Diagnostics@Microsoft@@U.c)
 */

__int64 __fastcall std::deque<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::_Emplace_back_internal<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::InsertTagInfoWorkItem>>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  unsigned __int64 v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // rcx
  __int64 result; // rax

  v4 = *(_QWORD *)(a1 + 32);
  if ( ((*(_BYTE *)(a1 + 24) + (_BYTE)v4) & 1) == 0 && *(_QWORD *)(a1 + 16) <= (unsigned __int64)(v4 + 2) >> 1 )
    std::deque<BitTimePair64>::_Growmap((_QWORD *)a1);
  v5 = *(_QWORD *)(a1 + 16);
  *(_QWORD *)(a1 + 24) &= 2 * v5 - 1;
  v6 = *(_QWORD *)(a1 + 32) + *(_QWORD *)(a1 + 24);
  v7 = (v6 >> 1) & (v5 - 1);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v7) )
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v7) = std::allocator<std::unique_ptr<Microsoft::Diagnostics::EventTranscriptManager::EtmWorkItem>>::allocate();
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v7);
  result = *a2;
  *a2 = 0LL;
  *(_QWORD *)(v8 + 8 * (v6 & 1)) = result;
  ++*(_QWORD *)(a1 + 32);
  return result;
}
