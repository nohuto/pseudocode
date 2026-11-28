/*
 * XREFs of ??$_Med3_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@00V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x1802AC7B0
 * Callers:
 *     ??$_Guess_median_unchecked@PEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@std@@V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@std@@YAXPEAU?$pair@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@K@0@00V_lambda_68e4c0598ad53e9fc91e18348d8d1d78_@@@Z @ 0x1802AC540 (--$_Guess_median_unchecked@PEAU-$pair@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@s.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Med3_unchecked<std::pair<std::string,unsigned long> *,_lambda_68e4c0598ad53e9fc91e18348d8d1d78_>(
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
