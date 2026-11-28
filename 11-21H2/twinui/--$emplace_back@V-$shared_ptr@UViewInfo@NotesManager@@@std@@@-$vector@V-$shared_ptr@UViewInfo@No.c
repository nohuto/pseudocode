/*
 * XREFs of ??$emplace_back@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UViewInfo@NotesManager@@@1@@Z @ 0x1802C9C00
 * Callers:
 *     _lambda_71a3d1a16b2fad9baf4fbf1577913bcb_::operator() @ 0x1802CB520 (_lambda_71a3d1a16b2fad9baf4fbf1577913bcb_--operator().c)
 * Callees:
 *     ?_Reserve@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAX_K@Z @ 0x1802E8C4C (-_Reserve@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewI.c)
 */

__int64 __fastcall std::vector<std::shared_ptr<NotesManager::ViewInfo>>::emplace_back<std::shared_ptr<NotesManager::ViewInfo>>(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v2; // r8
  __int64 result; // rax
  __int64 v6; // rcx

  v2 = *(__int64 **)(a1 + 8);
  if ( v2 == *(__int64 **)(a1 + 16) )
  {
    result = std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Reserve();
    v2 = *(__int64 **)(a1 + 8);
  }
  *v2 = 0LL;
  v2[1] = 0LL;
  if ( v2 != a2 )
  {
    v2[1] = a2[1];
    result = *a2;
    a2[1] = 0LL;
    v6 = *v2;
    *v2 = result;
    *a2 = v6;
  }
  *(_QWORD *)(a1 + 8) += 16LL;
  return result;
}
