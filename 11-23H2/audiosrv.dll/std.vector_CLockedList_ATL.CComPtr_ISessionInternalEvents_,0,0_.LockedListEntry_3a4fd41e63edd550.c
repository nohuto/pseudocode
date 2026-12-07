/*
 * XREFs of ??$_Assign_range@PEAULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@@?$vector@ULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@@std@@@std@@AEAAXPEAULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@0Uforward_iterator_tag@1@@Z
 * Callers:
 *     ?ForEachEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@QEAAJ$$QEAVCListWorker@1@@Z
 * Callees:
 *     ??$_Copy_unchecked@PEAULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@PEAU12@@std@@YAPEAULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@PEAU12@00@Z
 *     ??$_Destroy_range@V?$allocator@ULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@@std@@@std@@YAXPEAULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@QEAU12@AEAV?$allocator@ULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@@0@@Z
 *     ??$_Uninitialized_copy@PEAULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@@std@@@std@@YAPEAULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@QEAU12@0PEAU12@AEAV?$allocator@ULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@@0@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@ULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@V?$allocator@ULockedListEntry@?$CLockedList@V?$CComPtr@UISessionInternalEvents@@@ATL@@$0A@$0A@@@@std@@@std@@AEAAX_K@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 */

__int64 __fastcall std::vector<CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::LockedListEntry,std::allocator<CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::LockedListEntry>>::_Assign_range<CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::LockedListEntry *>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v8; // rbx
  __int64 *v9; // rdi
  __int64 result; // rax
  __int64 *v11; // rbx

  v3 = ((__int64)a3 - a2) >> 4;
  v5 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 4;
  v6 = a2;
  if ( v3 <= v5 )
  {
    v11 = (__int64 *)(*(_QWORD *)a1 + 16 * v3);
    std::_Copy_unchecked<CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::LockedListEntry *,CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::LockedListEntry *>(
      a2,
      (__int64)a3,
      *(_QWORD *)a1);
    result = std::_Destroy_range<std::allocator<CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::LockedListEntry>>(
               v11,
               *(__int64 **)(a1 + 8));
  }
  else
  {
    if ( v3 > (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4 )
    {
      std::vector<CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::LockedListEntry,std::allocator<CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::LockedListEntry>>::_Clear_and_reserve_geometric(
        a1,
        ((__int64)a3 - a2) >> 4);
      v5 = 0LL;
    }
    v8 = *(_QWORD *)a1;
    v9 = (__int64 *)(v6 + 16 * v5);
    while ( (__int64 *)v6 != v9 )
    {
      if ( *(_QWORD *)v8 != *(_QWORD *)v6 )
      {
        ATL::AtlComPtrAssign((struct IUnknown **)v8, *(struct IUnknown **)v6);
      }
      *(_DWORD *)(v8 + 8) = *(_DWORD *)(v6 + 8);
      v8 += 16LL;
      v6 += 16LL;
    }
    result = (__int64)std::_Uninitialized_copy<CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::LockedListEntry *,std::allocator<CLockedList<ATL::CComPtr<ISessionInternalEvents>,0,0>::LockedListEntry>>(
                        v9,
                        a3,
                        *(__int64 **)(a1 + 8));
    v11 = (__int64 *)result;
  }
  *(_QWORD *)(a1 + 8) = v11;
  return result;
}
