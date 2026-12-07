/*
 * XREFs of PopEtEnergyTrackerUpdateAggregate
 * Callers:
 *     PopEtProcessSnapshotUpdate
 * Callees:
 *     __security_check_cookie
 *     KiQueryUnbiasedInterruptTime
 *     memset
 *     PopEtAggregateGet
 *     PopEtEnergyValuesDeltaCalculate
 *     PsAddProcessEnergyValues
 */

__int64 __fastcall PopEtEnergyTrackerUpdateAggregate(_DWORD *a1, __int64 a2, __int64 a3, int a4)
{
  __int64 result; // rax
  _DWORD *v9; // rbx
  int v10; // eax
  int v11; // ecx
  __int64 v12; // rcx
  unsigned __int64 UnbiasedInterruptTime; // rax
  int v14; // r8d
  unsigned __int64 v15; // rdx
  unsigned int v16; // r9d
  __int64 v17; // [rsp+20h] [rbp-1F8h] BYREF
  __int64 v18; // [rsp+28h] [rbp-1F0h] BYREF
  _BYTE v19[432]; // [rsp+30h] [rbp-1E8h] BYREF

  v18 = 0LL;
  memset(v19, 0, sizeof(v19));
  LODWORD(v17) = 0;
  result = PopEtEnergyValuesDeltaCalculate(a2 + 48, (_QWORD *)a3, (__int64)v19, (int *)&v17, v17);
  if ( !(_DWORD)v17 )
  {
    PopEtAggregateGet(a1, (unsigned __int8 *)(a2 + 16), &v18);
    v9 = (_DWORD *)v18;
    PsAddProcessEnergyValues((_QWORD *)(v18 + 48), (__int64)v19);
    v10 = *(_DWORD *)(a2 + 484);
    if ( v10 >= 0 )
    {
      *(_DWORD *)(a2 + 484) = v10 | 0x80000000;
      ++v9[123];
    }
    ++v9[120];
    v11 = *(_DWORD *)(a2 + 484) ^ (*(_DWORD *)(a2 + 484) ^ (*(_DWORD *)(a2 + 484) + 1)) & 0x7FFFFFFF;
    *(_DWORD *)(a2 + 484) = v11;
    v12 = v11 & 0x7FFFFFFF;
    if ( (_DWORD)v12 == 1 )
    {
      ++v9[124];
    }
    switch ( a4 )
    {
      case 2:
        ++v9[121];
        break;
      case 3:
        ++v9[122];
        break;
      case 4:
        ++v9[125];
        break;
    }
    if ( (*(_DWORD *)(a3 + 108) & 0x7FFFFFFF) != 0 )
    {
      v9[127] |= 1u;
    }
    if ( (*(_DWORD *)(a3 + 116) & 0x7FFFFFFF) != 0 )
    {
      v9[127] |= 2u;
    }
    LOBYTE(v12) = 1;
    UnbiasedInterruptTime = KiQueryUnbiasedInterruptTime(v12);
    v14 = a1[149];
    v15 = UnbiasedInterruptTime / 0x2710;
    v16 = UnbiasedInterruptTime / 0x2710 - v14;
    if ( (unsigned int)(UnbiasedInterruptTime / 0x2710) - *(_DWORD *)(a2 + 488) <= v16 )
    {
      v14 = *(_DWORD *)(a2 + 488);
    }
    result = (unsigned int)(v15 + v9[126] - v14);
    v9[126] = result;
    if ( (unsigned int)result > v16 )
    {
      v9[126] = v16;
    }
    *(_DWORD *)(a2 + 488) = v15;
  }
  return result;
}
