/*
 * XREFs of ??$_Guess_median_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@00V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x1802A916C
 * Callers:
 *     ??$_Partition_by_median_guess_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YA?AU?$pair@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAU12@@0@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x1802A92E4 (--$_Partition_by_median_guess_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 * Callees:
 *     ??$_Med3_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@00V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x1802A9220 (--$_Med3_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K.c)
 */

__int64 __fastcall std::_Guess_median_unchecked<std::pair<std::wstring,unsigned long> *,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rsi
  signed __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdi
  __int64 v9; // r11
  __int64 v10; // r11
  __int64 v11; // rdx

  v4 = a3;
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((a3 - a1) >> 3);
  if ( v5 > 40 )
  {
    v6 = 5 * ((v5 + 1) >> 3);
    v7 = 16 * v6;
    v8 = 8 * v6 + a1;
    std::_Med3_unchecked<std::pair<std::wstring,unsigned long> *,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
      a1,
      v8,
      16 * v6 + a1);
    std::_Med3_unchecked<std::pair<std::wstring,unsigned long> *,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
      a2 - v9,
      a2,
      v9 + a2);
    std::_Med3_unchecked<std::pair<std::wstring,unsigned long> *,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
      v4 - v7,
      v4 - v10,
      v4);
    a1 = v8;
    a3 = v11;
  }
  return std::_Med3_unchecked<std::pair<std::wstring,unsigned long> *,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
           a1,
           a2,
           a3);
}
