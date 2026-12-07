/*
 * XREFs of KiAssignSchedulingGroupWeights
 * Callers:
 *     KeInsertSchedulingGroup
 *     KeRemoveSchedulingGroup
 *     KeSetSchedulingGroupCpuRates
 *     KeSetSchedulingGroupWeights
 *     KeUpdateGroupSchedulingConstants
 * Callees:
 *     KiUpdateCpuTargetByWeight
 */

char __fastcall KiAssignSchedulingGroupWeights(int a1, char a2, __int64 a3)
{
  unsigned int v5; // edi
  __int64 *v6; // rbx
  __int64 *v7; // rsi
  __int64 *v8; // rcx
  int v9; // eax

  if ( !a1 )
  {
    if ( a3 )
    {
      if ( !*(_DWORD *)(a3 + 20) )
      {
        return v9;
      }
      v5 = *(_DWORD *)(a3 + 16);
    }
    else
    {
      if ( !KiGroupSchedulingTotalWeight )
      {
        return v9;
      }
      v5 = KiGroupSchedulingMinimumWeight;
    }
    if ( !a3 )
    {
      goto LABEL_6;
    }
LABEL_15:
    v7 = (__int64 *)(a3 + 80);
    v6 = *(__int64 **)(a3 + 80);
    goto LABEL_7;
  }
  if ( a3 )
  {
    v5 = *(_DWORD *)(a3 + 12);
    goto LABEL_15;
  }
  v5 = KiGroupSchedulingMinimumRate;
LABEL_6:
  v6 = (__int64 *)KiSchedulingGroupList;
  v7 = &KiSchedulingGroupList;
  do
  {
LABEL_7:
    v8 = v6 - 7;
    v9 = *((_DWORD *)v6 - 13) & 1;
    if ( v9 == a1 )
    {
      v9 = (*(unsigned __int16 *)v8 << 7) / v5;
      *((_DWORD *)v8 + 2) = v9;
      if ( !a1 )
      {
        LOBYTE(v9) = KiUpdateCpuTargetByWeight((unsigned __int16 *)v8, a2);
      }
    }
    v6 = (__int64 *)*v6;
  }
  while ( v6 != v7 );
  return v9;
}
