/*
 * XREFs of ??$_Assign_range@PEAU?$pair@U_GUID@@K@std@@@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAXPEAU?$pair@U_GUID@@K@1@0Uforward_iterator_tag@1@@Z @ 0x180268BFC
 * Callers:
 *     ??4EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180269F78 (--4EtlLogStats@ETWConsumer@Diagnostics@Microsoft@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 * Callees:
 *     ??$_Copy_unchecked@PEAU?$pair@U_GUID@@K@std@@PEAU12@@std@@YAPEAU?$pair@U_GUID@@K@0@PEAU10@00@Z @ 0x180268CF8 (--$_Copy_unchecked@PEAU-$pair@U_GUID@@K@std@@PEAU12@@std@@YAPEAU-$pair@U_GUID@@K@0@PEAU10@00@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@U?$pair@U_GUID@@K@std@@V?$allocator@U?$pair@U_GUID@@K@std@@@2@@std@@AEAAX_K@Z @ 0x18026CDAC (-_Clear_and_reserve_geometric@-$vector@U-$pair@U_GUID@@K@std@@V-$allocator@U-$pair@U_GUID@@K@std.c)
 */

__int64 __fastcall std::vector<std::pair<_GUID,unsigned long>>::_Assign_range<std::pair<_GUID,unsigned long> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r10
  unsigned __int64 v7; // r9
  unsigned __int64 v8; // r8
  __int64 result; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r9
  __int64 v13; // r10

  v3 = *a1;
  v7 = (a3 - a2) / 20;
  v8 = (a1[1] - *a1) / 20;
  if ( v7 <= v8 )
  {
    std::_Copy_unchecked<std::pair<_GUID,unsigned long> *,std::pair<_GUID,unsigned long> *>(a2, a3, v3);
    result = 5 * v12;
    v11 = v13 + 20 * v12;
  }
  else
  {
    if ( v7 > (a1[2] - v3) / 20 )
    {
      std::vector<std::pair<_GUID,unsigned long>>::_Clear_and_reserve_geometric(a1, v7);
      v3 = *a1;
      v8 = 0LL;
    }
    result = std::_Copy_unchecked<std::pair<_GUID,unsigned long> *,std::pair<_GUID,unsigned long> *>(
               a2,
               a2 + 20 * v8,
               v3);
    v11 = a1[1];
    while ( v10 != a3 )
    {
      *(_OWORD *)v11 = *(_OWORD *)v10;
      result = *(unsigned int *)(v10 + 16);
      *(_DWORD *)(v11 + 16) = result;
      v11 += 20LL;
      v10 += 20LL;
    }
  }
  a1[1] = v11;
  return result;
}
