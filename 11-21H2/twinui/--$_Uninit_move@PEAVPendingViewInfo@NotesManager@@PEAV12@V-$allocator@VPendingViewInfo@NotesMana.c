/*
 * XREFs of ??$_Uninit_move@PEAVPendingViewInfo@NotesManager@@PEAV12@V?$allocator@VPendingViewInfo@NotesManager@@@std@@V12@@std@@YAPEAVPendingViewInfo@NotesManager@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802C99B8
 * Callers:
 *     ?_Reallocate@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x1802E85FC (-_Reallocate@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninit_move<NotesManager::PendingViewInfo *,NotesManager::PendingViewInfo *,std::allocator<NotesManager::PendingViewInfo>,NotesManager::PendingViewInfo>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  while ( a1 != a2 )
  {
    *(_OWORD *)a3 = *(_OWORD *)a1;
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(a1 + 16);
    *(_QWORD *)(a3 + 32) = *(_QWORD *)(a1 + 32);
    a3 += 40LL;
    a1 += 40LL;
  }
  return a3;
}
