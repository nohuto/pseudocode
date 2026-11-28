/*
 * XREFs of ??$_Med3_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@00V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x1802A9220
 * Callers:
 *     ??$_Guess_median_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@00V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x1802A916C (--$_Guess_median_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Med3_unchecked<std::pair<std::wstring,unsigned long> *,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
        __int128 *a1,
        __int128 *a2,
        __int128 *a3)
{
  unsigned int v4; // ecx
  unsigned int v5; // r10d
  __int128 v6; // xmm2
  __int128 v7; // xmm3
  __int64 result; // rax
  __int128 v9; // xmm2
  __int128 v10; // xmm3
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  int v13; // ecx

  v4 = *((_DWORD *)a2 + 8);
  v5 = *((_DWORD *)a1 + 8);
  if ( v4 > v5 && a2 != a1 )
  {
    v6 = *a2;
    v7 = a2[1];
    *a2 = *a1;
    a2[1] = a1[1];
    *a1 = v6;
    a1[1] = v7;
    v5 = *((_DWORD *)a2 + 8);
    result = *((unsigned int *)a1 + 8);
    *((_DWORD *)a2 + 8) = result;
    *((_DWORD *)a1 + 8) = v5;
    v4 = *((_DWORD *)a2 + 8);
  }
  if ( *((_DWORD *)a3 + 8) > v4 )
  {
    if ( a3 != a2 )
    {
      v9 = *a3;
      v10 = a3[1];
      *a3 = *a2;
      a3[1] = a2[1];
      *a2 = v9;
      a2[1] = v10;
      v4 = *((_DWORD *)a3 + 8);
      result = *((unsigned int *)a2 + 8);
      *((_DWORD *)a3 + 8) = result;
      *((_DWORD *)a2 + 8) = v4;
      v5 = *((_DWORD *)a1 + 8);
    }
    if ( v4 > v5 && a2 != a1 )
    {
      v11 = *a2;
      v12 = a2[1];
      *a2 = *a1;
      a2[1] = a1[1];
      *a1 = v11;
      a1[1] = v12;
      v13 = *((_DWORD *)a2 + 8);
      result = *((unsigned int *)a1 + 8);
      *((_DWORD *)a2 + 8) = result;
      *((_DWORD *)a1 + 8) = v13;
    }
  }
  return result;
}
