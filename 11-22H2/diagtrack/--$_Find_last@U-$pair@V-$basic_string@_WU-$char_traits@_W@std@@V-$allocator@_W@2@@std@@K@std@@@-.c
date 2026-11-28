/*
 * XREFs of ??$_Find_last@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$_Hash@V?$_Uset_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$_Uhash_compare@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@@2@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@AEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@_K@Z @ 0x1802F2190
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18012D8C0 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ??$_Find@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$_Hash@V?$_Uset_traits@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$_Uhash_compare@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@@2@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@$0A@@std@@@std@@AEBAPEAU?$_List_node@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@1@AEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@_K@Z @ 0x1802F1F88 (--$_Find@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@@-$_Has.c)
 * Callees:
 *     ??$?RU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@U01@@?$_Uhash_compare@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@UWStringUint32PairHash@EventTranscriptManager@Diagnostics@Microsoft@@UWStringUint32PairEqual@456@@std@@QEBA_NAEBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@0@Z @ 0x1802F0474 (--$-RU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@U01@@-$_Uha.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<std::pair<std::wstring,unsigned long>,std::_Uhash_compare<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual>,std::allocator<std::pair<std::wstring,unsigned long>>,0>>::_Find_last<std::pair<std::wstring,unsigned long>>(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4)
{
  _QWORD *v4; // r11
  __int64 v5; // rsi
  __int64 v6; // rdx
  __int64 v8; // rbx
  __int64 v9; // rsi

  v4 = a2;
  v5 = a1[3];
  v6 = a1[1];
  v8 = *(_QWORD *)(v5 + 16 * (a4 & a1[6]) + 8);
  if ( v8 == v6 )
  {
    *v4 = v6;
  }
  else
  {
    v9 = *(_QWORD *)(v5 + 16 * (a4 & a1[6]));
    while ( 1 )
    {
      if ( !std::_Uhash_compare<std::pair<std::wstring,unsigned long>,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairHash,Microsoft::Diagnostics::EventTranscriptManager::WStringUint32PairEqual>::operator()<std::pair<std::wstring,unsigned long>,std::pair<std::wstring,unsigned long>>(
              (__int64)a1,
              a3,
              (unsigned __int16 *)(v8 + 16)) )
      {
        *v4 = *(_QWORD *)v8;
        v4[1] = v8;
        return v4;
      }
      if ( v8 == v9 )
        break;
      v8 = *(_QWORD *)(v8 + 8);
    }
    *v4 = v8;
  }
  v4[1] = 0LL;
  return v4;
}
