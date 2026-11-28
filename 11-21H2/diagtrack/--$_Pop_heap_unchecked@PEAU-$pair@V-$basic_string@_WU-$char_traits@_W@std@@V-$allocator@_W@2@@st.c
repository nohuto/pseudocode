/*
 * XREFs of ??$_Pop_heap_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x1802A9674
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0_JV_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x180169DE8 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$?4U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@$0A@@?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800B49AC (--$-4U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@$0A@@-$pair.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$_Pop_heap_hole_by_index@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@U12@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@_J1$$QEAU10@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x1802A9574 (--$_Pop_heap_hole_by_index@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

void __fastcall std::_Pop_heap_unchecked<std::pair<std::wstring,unsigned long> *,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdi
  __int128 v4; // xmm0
  int v5; // eax
  _OWORD v6[2]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+50h] [rbp-28h]

  if ( (__int64)(0xCCCCCCCCCCCCCCCDuLL * ((a2 - a1) >> 3)) >= 2 )
  {
    v3 = a2 - 40;
    v6[1] = *(_OWORD *)(a2 - 24);
    v4 = *(_OWORD *)(a2 - 40);
    *(_QWORD *)(v3 + 16) = 0LL;
    *(_QWORD *)(v3 + 24) = 7LL;
    *(_WORD *)v3 = 0;
    v5 = *(_DWORD *)(a2 - 40 + 32);
    v6[0] = v4;
    v7 = v5;
    std::pair<std::wstring,unsigned long>::operator=<std::pair<std::wstring,unsigned long>,0>(a2 - 40, a1);
    std::_Pop_heap_hole_by_index<std::pair<std::wstring,unsigned long> *,std::pair<std::wstring,unsigned long>,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
      a1,
      0LL,
      0xCCCCCCCCCCCCCCCDuLL * ((v3 - a1) >> 3),
      (__int64)v6);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v6);
  }
}
