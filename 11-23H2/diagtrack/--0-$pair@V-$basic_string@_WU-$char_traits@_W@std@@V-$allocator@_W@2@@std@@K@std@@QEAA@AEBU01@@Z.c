/*
 * XREFs of ??0?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@QEAA@AEBU01@@Z @ 0x1800D5E74
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x180074970 (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18012D260 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ??$_Uninitialized_copy@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@YAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@0@@Z @ 0x18015FEA8 (--$_Uninitialized_copy@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 *     ??$_Emplace_reallocate@$$CBU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@QEAU21@$$QEBU21@@Z @ 0x1802EFFC8 (--$_Emplace_reallocate@$$CBU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@s.c)
 *     ?CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1802F4CD0 (-CacheCategoryIds@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkItem@123@@Z @ 0x1802F6C0C (-DoInsertProducers@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEBVInsertProducersWorkIte.c)
 * Callees:
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x18003B180 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

__int64 __fastcall std::pair<std::wstring,unsigned long>::pair<std::wstring,unsigned long>(__int64 a1, __int64 a2)
{
  _OWORD *v4; // r14
  unsigned __int64 v5; // rbp
  __int64 v6; // rsi
  _QWORD *v8; // rax

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  v4 = (_OWORD *)a2;
  *(_QWORD *)(a1 + 24) = 0LL;
  v5 = *(_QWORD *)(a2 + 16);
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v4 = *(_OWORD **)a2;
  v6 = 7LL;
  if ( v5 >= 8 )
  {
    v6 = v5 | 7;
    if ( (v5 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v6 = 0x7FFFFFFFFFFFFFFELL;
    v8 = std::allocator<wchar_t>::allocate(a1, v6 + 1);
    *(_QWORD *)a1 = v8;
    memcpy_0(v8, v4, 2 * v5 + 2);
  }
  else
  {
    *(_OWORD *)a1 = *v4;
  }
  *(_QWORD *)(a1 + 16) = v5;
  *(_QWORD *)(a1 + 24) = v6;
  *(_DWORD *)(a1 + 32) = *(_DWORD *)(a2 + 32);
  return a1;
}
