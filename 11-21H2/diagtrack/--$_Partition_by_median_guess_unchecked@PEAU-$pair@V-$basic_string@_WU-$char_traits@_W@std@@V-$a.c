/*
 * XREFs of ??$_Partition_by_median_guess_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YA?AU?$pair@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAU12@@0@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x1802A92E4
 * Callers:
 *     ??$_Sort_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@0_JV_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x180169DE8 (--$_Sort_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@K.c)
 * Callees:
 *     ??$_Guess_median_unchecked@PEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@std@@YAXPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@0@00V_lambda_1dd2450df5580bb6aa0f0190a274a033_@@@Z @ 0x1802A916C (--$_Guess_median_unchecked@PEAU-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 */

unsigned __int64 *__fastcall std::_Partition_by_median_guess_unchecked<std::pair<std::wstring,unsigned long> *,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rdx
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r9
  unsigned int v12; // eax
  __int128 v13; // xmm2
  __int128 v14; // xmm3
  int v15; // ecx
  bool v16; // zf
  unsigned __int64 v17; // r10
  unsigned int v18; // eax
  __int128 v19; // xmm2
  __int128 v20; // xmm3
  int v21; // ecx
  __int128 v22; // xmm2
  __int128 v23; // xmm3
  int v24; // ecx
  __int128 v25; // xmm2
  __int128 v26; // xmm3
  int v27; // ecx
  __int128 v28; // xmm2
  __int128 v29; // xmm3
  int v30; // ecx
  __int128 v31; // xmm2
  __int128 v32; // xmm3
  int v33; // ecx
  __int128 v34; // xmm2
  __int128 v35; // xmm3
  int v36; // ecx
  unsigned __int64 *result; // rax

  v6 = a2 + 40 * ((__int64)(0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a3 - a2) >> 3)) >> 1);
  std::_Guess_median_unchecked<std::pair<std::wstring,unsigned long> *,_lambda_1dd2450df5580bb6aa0f0190a274a033_>(
    a2,
    v6,
    a3 - 40);
  v7 = v6 + 40;
  while ( a2 < v6 )
  {
    v8 = *(_DWORD *)(v6 + 32);
    if ( *(_DWORD *)(v6 - 8) > v8 || *(_DWORD *)(v6 - 8) < v8 )
      break;
    v6 -= 40LL;
  }
  if ( v7 < a3 )
  {
    v9 = *(_DWORD *)(v6 + 32);
    do
    {
      if ( *(_DWORD *)(v7 + 32) > v9 )
        break;
      if ( *(_DWORD *)(v7 + 32) < v9 )
        break;
      v7 += 40LL;
    }
    while ( v7 < a3 );
  }
  v10 = v7;
  v11 = v6;
  while ( 1 )
  {
    if ( v10 < a3 )
    {
      v12 = *(_DWORD *)(v10 + 32);
      if ( *(_DWORD *)(v6 + 32) > v12 )
        goto LABEL_41;
      if ( *(_DWORD *)(v6 + 32) >= v12 )
      {
        if ( v7 != v10 )
        {
          v13 = *(_OWORD *)v7;
          v14 = *(_OWORD *)(v7 + 16);
          *(_OWORD *)v7 = *(_OWORD *)v10;
          *(_OWORD *)(v7 + 16) = *(_OWORD *)(v10 + 16);
          *(_OWORD *)v10 = v13;
          *(_OWORD *)(v10 + 16) = v14;
          v15 = *(_DWORD *)(v7 + 32);
          *(_DWORD *)(v7 + 32) = *(_DWORD *)(v10 + 32);
          *(_DWORD *)(v10 + 32) = v15;
        }
        v7 += 40LL;
        goto LABEL_41;
      }
    }
    v16 = v11 == a2;
    if ( v11 > a2 )
    {
      v17 = v11 - 40;
      do
      {
        v18 = *(_DWORD *)(v6 + 32);
        if ( *(_DWORD *)(v17 + 32) <= v18 )
        {
          if ( *(_DWORD *)(v17 + 32) < v18 )
            break;
          v6 -= 40LL;
          if ( v6 != v17 )
          {
            v19 = *(_OWORD *)v6;
            v20 = *(_OWORD *)(v6 + 16);
            *(_OWORD *)v6 = *(_OWORD *)v17;
            *(_OWORD *)(v6 + 16) = *(_OWORD *)(v17 + 16);
            *(_OWORD *)v17 = v19;
            *(_OWORD *)(v17 + 16) = v20;
            v21 = *(_DWORD *)(v6 + 32);
            *(_DWORD *)(v6 + 32) = *(_DWORD *)(v17 + 32);
            *(_DWORD *)(v17 + 32) = v21;
          }
        }
        v11 -= 40LL;
        v17 -= 40LL;
      }
      while ( a2 < v11 );
      v16 = v11 == a2;
    }
    if ( v16 )
      break;
    v11 -= 40LL;
    if ( v10 == a3 )
    {
      v6 -= 40LL;
      if ( v11 != v6 )
      {
        v28 = *(_OWORD *)v11;
        v29 = *(_OWORD *)(v11 + 16);
        *(_OWORD *)v11 = *(_OWORD *)v6;
        *(_OWORD *)(v11 + 16) = *(_OWORD *)(v6 + 16);
        *(_OWORD *)v6 = v28;
        *(_OWORD *)(v6 + 16) = v29;
        v30 = *(_DWORD *)(v11 + 32);
        *(_DWORD *)(v11 + 32) = *(_DWORD *)(v6 + 32);
        *(_DWORD *)(v6 + 32) = v30;
      }
      v7 -= 40LL;
      if ( v6 != v7 )
      {
        v31 = *(_OWORD *)v6;
        v32 = *(_OWORD *)(v6 + 16);
        *(_OWORD *)v6 = *(_OWORD *)v7;
        *(_OWORD *)(v6 + 16) = *(_OWORD *)(v7 + 16);
        *(_OWORD *)v7 = v31;
        *(_OWORD *)(v7 + 16) = v32;
        v33 = *(_DWORD *)(v6 + 32);
        *(_DWORD *)(v6 + 32) = *(_DWORD *)(v7 + 32);
        *(_DWORD *)(v7 + 32) = v33;
      }
    }
    else
    {
      if ( v10 != v11 )
      {
        v34 = *(_OWORD *)v10;
        v35 = *(_OWORD *)(v10 + 16);
        *(_OWORD *)v10 = *(_OWORD *)v11;
        *(_OWORD *)(v10 + 16) = *(_OWORD *)(v11 + 16);
        *(_OWORD *)v11 = v34;
        *(_OWORD *)(v11 + 16) = v35;
        v36 = *(_DWORD *)(v10 + 32);
        *(_DWORD *)(v10 + 32) = *(_DWORD *)(v11 + 32);
        *(_DWORD *)(v11 + 32) = v36;
      }
LABEL_41:
      v10 += 40LL;
    }
  }
  if ( v10 != a3 )
  {
    if ( v7 != v10 && v6 != v7 )
    {
      v22 = *(_OWORD *)v6;
      v23 = *(_OWORD *)(v6 + 16);
      *(_OWORD *)v6 = *(_OWORD *)v7;
      *(_OWORD *)(v6 + 16) = *(_OWORD *)(v7 + 16);
      *(_OWORD *)v7 = v22;
      *(_OWORD *)(v7 + 16) = v23;
      v24 = *(_DWORD *)(v6 + 32);
      *(_DWORD *)(v6 + 32) = *(_DWORD *)(v7 + 32);
      *(_DWORD *)(v7 + 32) = v24;
    }
    v7 += 40LL;
    if ( v6 != v10 )
    {
      v25 = *(_OWORD *)v6;
      v26 = *(_OWORD *)(v6 + 16);
      *(_OWORD *)v6 = *(_OWORD *)v10;
      *(_OWORD *)(v6 + 16) = *(_OWORD *)(v10 + 16);
      *(_OWORD *)v10 = v25;
      *(_OWORD *)(v10 + 16) = v26;
      v27 = *(_DWORD *)(v6 + 32);
      *(_DWORD *)(v6 + 32) = *(_DWORD *)(v10 + 32);
      *(_DWORD *)(v10 + 32) = v27;
    }
    v6 += 40LL;
    goto LABEL_41;
  }
  result = a1;
  *a1 = v6;
  a1[1] = v7;
  return result;
}
