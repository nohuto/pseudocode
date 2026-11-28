/*
 * XREFs of ?SetInternalState@?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@QEAAX$$QEAV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@K@Z @ 0x1802AB3E4
 * Callers:
 *     ?ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV?$ModeEstimator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@23@PEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802AA33C (-ImportModeEstimatorFromRegistry@ModeEstimatorUtils@Diagnostics@Microsoft@@SAJAEAV-$ModeEstimato.c)
 * Callees:
 *     ?_Tidy@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@J@std@@@2@@std@@AEAAXXZ @ 0x18003FCB0 (-_Tidy@-$vector@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@J@std@@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ModeEstimator<std::wstring>::SetInternalState(
        _DWORD *a1,
        _QWORD *a2,
        int a3)
{
  _QWORD *v3; // rdi
  __int64 result; // rax

  v3 = a1 + 4;
  if ( a1 + 4 != (_DWORD *)a2 )
  {
    std::vector<std::pair<std::wstring,long>>::_Tidy((__int64)v3);
    *v3 = *a2;
    v3[1] = a2[1];
    v3[2] = a2[2];
    result = 0LL;
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  *a1 = a3;
  return result;
}
