/*
 * XREFs of ??$_Uninit_move@PEAU?$pair@KVString@Internal@Windows@@@std@@PEAU12@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@U12@@std@@YAPEAU?$pair@KVString@Internal@Windows@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180177AE0
 * Callers:
 *     ?_Reallocate@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IEAAX_K@Z @ 0x18017EE98 (-_Reallocate@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Int.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<std::pair<unsigned long,Windows::Internal::String> *,std::pair<unsigned long,Windows::Internal::String> *,std::allocator<std::pair<unsigned long,Windows::Internal::String>>,std::pair<unsigned long,Windows::Internal::String>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  while ( a1 != a2 )
  {
    *(_DWORD *)a3 = *(_DWORD *)a1;
    *(_QWORD *)(a3 + 8) = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = 0LL;
    a3 += 16LL;
    a1 += 16LL;
  }
  return a3;
}
