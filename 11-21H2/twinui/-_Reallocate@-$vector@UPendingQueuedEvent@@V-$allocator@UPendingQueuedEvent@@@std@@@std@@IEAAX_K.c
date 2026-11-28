/*
 * XREFs of ?_Reallocate@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x18008C5B0
 * Callers:
 *     ?_Reserve@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x18008C520 (-_Reserve@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z.c)
 * Callees:
 *     ??$_Uninit_move@PEAUPendingQueuedEvent@@PEAU1@V?$allocator@UPendingQueuedEvent@@@std@@U1@@std@@YAPEAUPendingQueuedEvent@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UPendingQueuedEvent@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18008C684 (--$_Uninit_move@PEAUPendingQueuedEvent@@PEAU1@V-$allocator@UPendingQueuedEvent@@@std@@U1@@std@@Y.c)
 *     ??1PendingQueuedEvent@@QEAA@XZ @ 0x180097E70 (--1PendingQueuedEvent@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 */

__int64 __fastcall std::vector<PendingQueuedEvent>::_Reallocate(PendingQueuedEvent **a1, unsigned __int64 a2)
{
  PendingQueuedEvent *v4; // rdi
  PendingQueuedEvent *v5; // r12
  PendingQueuedEvent *v6; // rbx
  unsigned __int64 v7; // r15
  __int64 result; // rax

  v4 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL || (v4 = (PendingQueuedEvent *)operator new(24 * a2)) == 0LL )
      std::_Xbad_alloc();
  }
  std::_Uninit_move<PendingQueuedEvent *,PendingQueuedEvent *,std::allocator<PendingQueuedEvent>,PendingQueuedEvent>(
    *a1,
    a1[1],
    v4);
  v5 = a1[1];
  v6 = *a1;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((v5 - *a1) >> 3);
  if ( *a1 )
  {
    if ( v6 != v5 )
    {
      do
      {
        PendingQueuedEvent::~PendingQueuedEvent(v6);
        v6 = (PendingQueuedEvent *)((char *)v6 + 24);
      }
      while ( v6 != v5 );
      v6 = *a1;
    }
    operator delete(v6);
  }
  a1[2] = (PendingQueuedEvent *)((char *)v4 + 24 * a2);
  result = 3 * v7;
  a1[1] = (PendingQueuedEvent *)((char *)v4 + 24 * v7);
  *a1 = v4;
  return result;
}
