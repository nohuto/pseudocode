/*
 * XREFs of ?empty@?$_Hash@V?$_Uset_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$_Uhash_compare@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@@2@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@QEBA_NXZ @ 0x18011CDD0
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1801D61DC (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1802FAFE0 (-NotifySettingUpdate@EventTranscriptManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall std::_Hash<std::_Uset_traits<std::pair<std::wstring,unsigned long>,std::_Uhash_compare<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual>,std::allocator<std::pair<std::wstring,unsigned long>>,0>>::empty(
        __int64 a1)
{
  return *(_QWORD *)(a1 + 16) == 0LL;
}
