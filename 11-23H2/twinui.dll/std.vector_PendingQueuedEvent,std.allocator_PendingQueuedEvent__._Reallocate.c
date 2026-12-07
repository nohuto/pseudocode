/*
 * XREFs of ?_Reallocate@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z
 * Callers:
 *     ?_Reserve@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z
 * Callees:
 *     ??$_Uninit_move@PEAUPendingQueuedEvent@@PEAU1@V?$allocator@UPendingQueuedEvent@@@std@@U1@@std@@YAPEAUPendingQueuedEvent@@PEAU1@00AEAU?$_Wrap_alloc@V?$allocator@UPendingQueuedEvent@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z
 *     ??1PendingQueuedEvent@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Xbad_alloc@std@@YAXXZ
 */

__int64 __fastcall std::vector<PendingQueuedEvent>::_Reallocate(__int64 *a1, unsigned __int64 a2)
{
  _QWORD *v4; // rbx
  PendingQueuedEvent *v5; // r12
  PendingQueuedEvent *v6; // rdi
  unsigned __int64 v7; // r15
  __int64 result; // rax
  __int64 v9; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v9 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0xAAAAAAAAAAAAAAALL || (v4 = operator new(24 * a2), (v9 = (__int64)v4) == 0) )
    {
      std::_Xbad_alloc();
    }
  }
  try
  {
    std::_Uninit_move<PendingQueuedEvent *,PendingQueuedEvent *,std::allocator<PendingQueuedEvent>,PendingQueuedEvent>(
      (_QWORD *)*a1,
      (_QWORD *)a1[1],
      v4);
  }
  catch ( ... )
  {
    operator delete(v9);
    throw;
  }
  v5 = (PendingQueuedEvent *)a1[1];
  v6 = (PendingQueuedEvent *)*a1;
  v7 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)v5 - *a1) >> 3);
  if ( *a1 )
  {
    while ( v6 != v5 )
    {
      PendingQueuedEvent::~PendingQueuedEvent(v6);
      v6 = (PendingQueuedEvent *)((char *)v6 + 24);
    }
    operator delete(*a1);
  }
  a1[2] = (__int64)&v4[3 * a2];
  result = 3 * v7;
  a1[1] = (__int64)&v4[3 * v7];
  *a1 = (__int64)v4;
  return result;
}
