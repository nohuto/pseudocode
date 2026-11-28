/*
 * XREFs of ??$_Uninit_move@PEAVStoredMessage@@PEAV1@V?$allocator@VStoredMessage@@@std@@V1@@std@@YAPEAVStoredMessage@@PEAV1@00AEAU?$_Wrap_alloc@V?$allocator@VStoredMessage@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803C8E8C
 * Callers:
 *     ?_Reallocate@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z @ 0x1803CBFC8 (-_Reallocate@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<StoredMessage *,StoredMessage *,std::allocator<StoredMessage>,StoredMessage>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // rcx

  if ( a1 != a2 )
  {
    v3 = a1 + 16;
    v4 = a1 - a3;
    do
    {
      *(_QWORD *)a3 = *(_QWORD *)(v4 + a3);
      *(_QWORD *)(v4 + a3) = 0LL;
      *(_QWORD *)(a3 + 8) = *(_QWORD *)(v3 - 8);
      *(_QWORD *)(v3 - 8) = 0LL;
      *(_QWORD *)(a3 + 16) = *(_QWORD *)v3;
      *(_QWORD *)v3 = 0LL;
      *(_QWORD *)(a3 + 24) = *(_QWORD *)(v3 + 8);
      *(_QWORD *)(v3 + 8) = 0LL;
      *(_DWORD *)(a3 + 32) = *(_DWORD *)(v3 + 16);
      a3 += 40LL;
      v3 += 40LL;
    }
    while ( v4 + a3 != a2 );
  }
  return a3;
}
