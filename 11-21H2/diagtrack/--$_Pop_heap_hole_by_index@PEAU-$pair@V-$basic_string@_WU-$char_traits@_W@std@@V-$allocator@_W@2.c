/*
 * XREFs of ??$_Pop_heap_hole_by_index@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@U12@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@_J1$$QEAU10@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x1802A9574
 * Callers:
 *     ??$_Make_heap_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x180173E50 (--$_Make_heap_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@s.c)
 *     ??$_Pop_heap_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x1802A9674 (--$_Pop_heap_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st.c)
 * Callees:
 *     ??$?4U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@$0A@@?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800B49AC (--$-4U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K@std@@$0A@@-$pair.c)
 */

__int64 __fastcall std::_Pop_heap_hole_by_index<std::pair<std::wstring,unsigned long> *,std::pair<std::wstring,unsigned long>,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rsi
  __int64 v7; // r10
  __int64 i; // rbx
  __int64 v11; // rbx
  __int64 v12; // rdx

  v5 = (a3 - 1) >> 1;
  v7 = a2;
  for ( i = a2; i < v5; v7 = i )
  {
    i = 2 * i + 2 - (*(_DWORD *)(a1 + 80 * i + 72) < *(_DWORD *)(a1 + 80 * i + 112));
    std::pair<std::wstring,unsigned long>::operator=<std::pair<std::wstring,unsigned long>,0>(a1 + 40 * v7, a1 + 40 * i);
  }
  if ( i == v5 && (a3 & 1) == 0 )
  {
    std::pair<std::wstring,unsigned long>::operator=<std::pair<std::wstring,unsigned long>,0>(
      a1 + 40 * v7,
      a1 + 40 * (a3 - 1));
    v7 = a3 - 1;
  }
  if ( a2 < v7 )
  {
    do
    {
      v11 = (v7 - 1) >> 1;
      v12 = a1 + 40 * v11;
      if ( *(_DWORD *)(v12 + 32) <= *(_DWORD *)(a4 + 32) )
        break;
      std::pair<std::wstring,unsigned long>::operator=<std::pair<std::wstring,unsigned long>,0>(a1 + 40 * v7, v12);
      v7 = v11;
    }
    while ( a2 < v11 );
  }
  return std::pair<std::wstring,unsigned long>::operator=<std::pair<std::wstring,unsigned long>,0>(a1 + 40 * v7, a4);
}
