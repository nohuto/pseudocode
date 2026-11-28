/*
 * XREFs of ??$_Assign_counted_range@PEAU?$pair@U_GUID@@K@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAXPEAU?$pair@U_GUID@@K@1@_K@Z @ 0x1802BC734
 * Callers:
 *     ??4EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180183DC4 (--4EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 * Callees:
 *     memmove_0 @ 0x1801C5EE5 (memmove_0.c)
 *     ?_Clear_and_reserve_geometric@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_K@Z @ 0x1802BFE54 (-_Clear_and_reserve_geometric@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std.c)
 */

__int64 __fastcall std::vector<std::pair<_GUID,unsigned long>>::_Assign_counted_range<std::pair<_GUID,unsigned long> *>(
        char **a1,
        _DWORD *a2,
        unsigned __int64 a3)
{
  char *v3; // r9
  unsigned __int64 v5; // rbx
  char *v7; // rdi
  unsigned __int64 v8; // rdx
  __int64 result; // rax
  char *v10; // rcx
  __int128 v11; // xmm0
  size_t v12; // rbx

  v3 = *a1;
  v5 = a3;
  if ( a3 > (a1[2] - *a1) / 20 )
  {
    std::vector<std::pair<_GUID,unsigned long>>::_Clear_and_reserve_geometric(a1, a3);
    v7 = *a1;
LABEL_10:
    v12 = 20 * v5;
    result = (__int64)memmove_0(v7, a2, v12);
    v10 = &v7[v12];
    goto LABEL_6;
  }
  v7 = a1[1];
  v8 = (v7 - v3) / 20;
  if ( a3 > v8 )
  {
    while ( v3 != v7 )
    {
      *(_OWORD *)v3 = *(_OWORD *)a2;
      *((_DWORD *)v3 + 4) = a2[4];
      v3 += 20;
      v7 = a1[1];
      a2 += 5;
    }
    v5 = a3 - v8;
    goto LABEL_10;
  }
  result = 5 * a3;
  v10 = &v3[20 * a3];
  if ( a3 )
  {
    do
    {
      v11 = *(_OWORD *)a2;
      a2 += 5;
      *(_OWORD *)v3 = v11;
      result = (unsigned int)*(a2 - 1);
      *((_DWORD *)v3 + 4) = result;
      v3 += 20;
      --v5;
    }
    while ( v5 );
  }
LABEL_6:
  a1[1] = v10;
  return result;
}
