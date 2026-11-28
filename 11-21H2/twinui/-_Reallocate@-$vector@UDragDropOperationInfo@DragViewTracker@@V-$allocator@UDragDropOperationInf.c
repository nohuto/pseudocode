/*
 * XREFs of ?_Reallocate@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x1801FAA78
 * Callers:
 *     ?_Reserve@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@IEAAX_K@Z @ 0x1801FAF00 (-_Reserve@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@D.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUDragDropOperationInfo@DragViewTracker@@PEAU12@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@U12@@std@@YAPEAUDragDropOperationInfo@DragViewTracker@@PEAU12@00AEAU?$_Wrap_alloc@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801F88E4 (--$_Uninit_move@PEAUDragDropOperationInfo@DragViewTracker@@PEAU12@V-$allocator@UDragDropOperatio.c)
 */

char *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::_Reallocate(__int64 a1, unsigned __int64 a2)
{
  _OWORD *v4; // rbx
  char *v5; // r12
  char *v6; // rdi
  __int64 v7; // r15
  char *result; // rax
  void *v9; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x492492492492492LL || (v4 = operator new(56 * a2), (v9 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<DragViewTracker::DragDropOperationInfo *,DragViewTracker::DragDropOperationInfo *,std::allocator<DragViewTracker::DragDropOperationInfo>,DragViewTracker::DragDropOperationInfo>(
      *(char **)a1,
      *(char **)(a1 + 8),
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = *(char **)(a1 + 8);
  v6 = *(char **)a1;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)&v5[-*(_QWORD *)a1] >> 3);
  if ( *(_QWORD *)a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v6 + 2);
        v6 += 56;
      }
      while ( v6 != v5 );
      v6 = *(char **)a1;
    }
    operator delete(v6);
  }
  *(_QWORD *)(a1 + 16) = (char *)v4 + 56 * a2;
  result = (char *)v4 + 56 * v7;
  *(_QWORD *)(a1 + 8) = result;
  *(_QWORD *)a1 = v4;
  return result;
}
