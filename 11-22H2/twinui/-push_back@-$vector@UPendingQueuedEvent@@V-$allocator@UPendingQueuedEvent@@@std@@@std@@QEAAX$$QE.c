/*
 * XREFs of ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x18014D968
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180035094 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___ @ 0x18014B8A4 (wil--ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___.c)
 * Callees:
 *     ??0PendingQueuedEvent@@QEAA@$$QEAU0@@Z @ 0x18014C128 (--0PendingQueuedEvent@@QEAA@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x18014D6F0 (-_Reserve@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z.c)
 */

_QWORD *__fastcall std::vector<PendingQueuedEvent>::push_back(__int64 *a1, _QWORD *a2)
{
  bool v4; // al
  __int64 v5; // rcx
  unsigned __int64 v6; // rdi
  _QWORD *v7; // rdx
  _QWORD *result; // rax

  v4 = (unsigned __int64)a2 < a1[1] && *a1 <= (unsigned __int64)a2;
  v5 = a1[2];
  if ( v4 )
  {
    v6 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)a2 - *a1) >> 3);
    if ( a1[1] == v5 )
      std::vector<PendingQueuedEvent>::_Reserve(a1);
    v7 = (_QWORD *)(*a1 + 24 * v6);
  }
  else
  {
    if ( a1[1] == v5 )
      std::vector<PendingQueuedEvent>::_Reserve(a1);
    v7 = a2;
  }
  result = PendingQueuedEvent::PendingQueuedEvent((_QWORD *)a1[1], v7);
  a1[1] += 24LL;
  return result;
}
