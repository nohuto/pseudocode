/*
 * XREFs of ??$emplace_front@AEBUBitTimePair64@@@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@QEAA?A_TAEBUBitTimePair64@@@Z @ 0x1801B1ECC
 * Callers:
 *     ?RecordStateHistory@SystemStateManager@Diagnostics@Microsoft@@CAXAEAV?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@_NUBitTimePair64@@@Z @ 0x1801B5CB0 (-RecordStateHistory@SystemStateManager@Diagnostics@Microsoft@@CAXAEAV-$deque@UBitTimePair64@@V-$.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Growmap@?$deque@UBitTimePair64@@V?$allocator@UBitTimePair64@@@std@@@std@@AEAAX_K@Z @ 0x1800D11B4 (-_Growmap@-$deque@UBitTimePair64@@V-$allocator@UBitTimePair64@@@std@@@std@@AEAAX_K@Z.c)
 */

__int64 __fastcall std::deque<BitTimePair64>::emplace_front<BitTimePair64 const &>(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  unsigned __int64 v6; // rdi
  __int64 v7; // rsi

  if ( (*(_BYTE *)(a1 + 24) & 1) == 0 && *(_QWORD *)(a1 + 16) <= (unsigned __int64)(*(_QWORD *)(a1 + 32) + 2LL) >> 1 )
    std::deque<BitTimePair64>::_Growmap((_QWORD *)a1);
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 24) & (2 * v4 - 1);
  *(_QWORD *)(a1 + 24) = v5;
  if ( !v5 )
    v5 = 2 * v4;
  v6 = v5 - 1;
  v7 = (v6 >> 1) & (v4 - 1);
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v7) )
    *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v7) = std::_Allocate<16,std::_Default_allocate_traits,0>(0x10uLL);
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v7) + 8 * (v6 & 1)) = *a2;
  *(_QWORD *)(a1 + 24) = v6;
  ++*(_QWORD *)(a1 + 32);
  return *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * ((*(_QWORD *)(a1 + 16) - 1LL) & (v6 >> 1))) + 8 * (v6 & 1);
}
