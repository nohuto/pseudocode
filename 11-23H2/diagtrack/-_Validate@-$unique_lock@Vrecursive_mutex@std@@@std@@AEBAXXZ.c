/*
 * XREFs of ?_Validate@?$unique_lock@Vrecursive_mutex@std@@@std@@AEBAXXZ @ 0x1800380D0
 * Callers:
 *     ?lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ @ 0x180038078 (-lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAAXXZ.c)
 *     ?try_lock@?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ @ 0x18015B084 (-try_lock@-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA_NXZ.c)
 * Callees:
 *     ?_Throw_system_error@std@@YAXW4errc@1@@Z @ 0x18014B550 (-_Throw_system_error@std@@YAXW4errc@1@@Z.c)
 */

void __fastcall std::unique_lock<std::recursive_mutex>::_Validate(__int64 a1)
{
  if ( !*(_QWORD *)a1 )
    std::_Throw_system_error(1LL);
  if ( *(_BYTE *)(a1 + 8) )
    std::_Throw_system_error(36LL);
}
