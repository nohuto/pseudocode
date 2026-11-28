/*
 * XREFs of ??$_Uninitialized_move@PEAU?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@YAPEAU?$pair@_KJ@0@QEAU10@0PEAU10@AEAV?$allocator@U?$pair@_KJ@std@@@0@@Z @ 0x180137124
 * Callers:
 *     ??$_Emplace_reallocate@AEA_KAEAJ@?$vector@U?$pair@_KJ@std@@V?$allocator@U?$pair@_KJ@std@@@2@@std@@QEAAPEAU?$pair@_KJ@1@QEAU21@AEA_KAEAJ@Z @ 0x1801E10A4 (--$_Emplace_reallocate@AEA_KAEAJ@-$vector@U-$pair@_KJ@std@@V-$allocator@U-$pair@_KJ@std@@@2@@std.c)
 * Callees:
 *     <none>
 */

_OWORD *__fastcall std::_Uninitialized_move<std::pair<unsigned __int64,long> *,std::allocator<std::pair<unsigned __int64,long>>>(
        _OWORD *a1,
        _OWORD *a2,
        _OWORD *a3)
{
  while ( a1 != a2 )
    *a3++ = *a1++;
  return a3;
}
