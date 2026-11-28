/*
 * XREFs of ?push_back@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@QEAAX$$QEAUPendingQueuedEvent@@@Z @ 0x18008C484
 * Callers:
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180048EEC (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___ @ 0x180097F08 (wil--ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98___.c)
 * Callees:
 *     ??0PendingQueuedEvent@@QEAA@$$QEAU0@@Z @ 0x18008C4E4 (--0PendingQueuedEvent@@QEAA@$$QEAU0@@Z.c)
 *     ?_Reserve@?$vector@UPendingQueuedEvent@@V?$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z @ 0x18008C520 (-_Reserve@-$vector@UPendingQueuedEvent@@V-$allocator@UPendingQueuedEvent@@@std@@@std@@IEAAX_K@Z.c)
 */

__int64 __fastcall std::vector<PendingQueuedEvent>::push_back(unsigned __int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 v6; // rdx
  __int64 result; // rax
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdi

  v4 = a1[1];
  if ( a2 < v4 && *a1 <= a2 )
  {
    v8 = *a1;
    v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 - *a1) >> 3);
    if ( v4 == a1[2] )
    {
      std::vector<PendingQueuedEvent>::_Reserve(a1);
      v8 = *a1;
      v4 = a1[1];
    }
    v6 = v8 + 24 * v9;
  }
  else
  {
    if ( v4 == a1[2] )
    {
      std::vector<PendingQueuedEvent>::_Reserve(a1);
      v4 = a1[1];
    }
    v6 = a2;
  }
  result = PendingQueuedEvent::PendingQueuedEvent(v4, v6);
  a1[1] += 24LL;
  return result;
}
