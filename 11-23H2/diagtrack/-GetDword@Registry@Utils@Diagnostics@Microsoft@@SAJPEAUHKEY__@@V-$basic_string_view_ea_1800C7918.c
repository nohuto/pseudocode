/*
 * XREFs of ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800C7918
 * Callers:
 *     ?Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ @ 0x1800C77E0 (-Load@SentinelMonitor@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800C79C0 (-Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 *     _lambda_f3037f45526c82fc54d98ae0ee864281_::operator() @ 0x1801E8D30 (_lambda_f3037f45526c82fc54d98ae0ee864281_--operator().c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1801EA8D4 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_strin_ea_1801EA8D4.c)
 *     ?GetScenarioCounter@ScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180236F1C (-GetScenarioCounter@ScenarioCounterStorage@Diagnostics@Microsoft@@AEBAKPEAUHKEY__@@V-$basic_stri.c)
 *     ?DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z @ 0x18028BDFC (-DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z.c)
 *     ??0HeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$bitset@$08@4@_N@Z @ 0x1802E5E74 (--0HeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@V-$.c)
 *     ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180301520 (--0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x18001FF00 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY a1, __int128 *a2, void *a3)
{
  unsigned int Dword; // ebx
  __int128 v4; // xmm0
  int v6[4]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v7; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1 )
  {
    *(_QWORD *)&v6[2] = 0LL;
    v4 = *a2;
    *(_QWORD *)v6 = &LocaleName;
    v7 = v4;
    Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(a1, v6, &v7, a3);
    if ( (int)(Dword + 0x80000000) >= 0 && Dword != -2147024894 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x416,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)Dword);
  }
  else
  {
    Dword = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x412,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)0x80070057LL);
  }
  return Dword;
}
