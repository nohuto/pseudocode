/*
 * XREFs of ?_Reallocate@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x1802E85FC
 * Callers:
 *     ?_Reserve@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@IEAAX_K@Z @ 0x1802E8CD0 (-_Reserve@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingViewInfo@NotesManager@@@s.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAVPendingViewInfo@NotesManager@@PEAV12@V?$allocator@VPendingViewInfo@NotesManager@@@std@@V12@@std@@YAPEAVPendingViewInfo@NotesManager@@PEAV12@00AEAU?$_Wrap_alloc@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1802C99B8 (--$_Uninit_move@PEAVPendingViewInfo@NotesManager@@PEAV12@V-$allocator@VPendingViewInfo@NotesMana.c)
 */

__int64 __fastcall std::vector<NotesManager::PendingViewInfo>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  void *v4; // rbx
  unsigned __int64 v5; // r14
  __int64 result; // rax
  void *v7; // [rsp+48h] [rbp+10h]

  v4 = 0LL;
  v7 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x666666666666666LL || (v4 = operator new(40 * a2), (v7 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<NotesManager::PendingViewInfo *,NotesManager::PendingViewInfo *,std::allocator<NotesManager::PendingViewInfo>,NotesManager::PendingViewInfo>(
      *a1,
      a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v7);
    throw;
  }
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  if ( *a1 )
    operator delete((void *)*a1);
  a1[2] = (__int64)v4 + 40 * a2;
  result = 5 * v5;
  a1[1] = (__int64)v4 + 40 * v5;
  *a1 = (__int64)v4;
  return result;
}
