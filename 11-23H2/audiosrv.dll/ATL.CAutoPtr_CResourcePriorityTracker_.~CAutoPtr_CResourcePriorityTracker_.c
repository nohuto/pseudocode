/*
 * XREFs of ??1?$CAutoPtr@VCResourcePriorityTracker@@@ATL@@QEAA@XZ
 * Callers:
 *     _CSaDeviceProxy::_CSaDeviceProxy_::_1_::dtor$2
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBKK@std@@PEAX@1@@Z
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall ATL::CAutoPtr<CResourcePriorityTracker>::~CAutoPtr<CResourcePriorityTracker>(
        _RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v1; // rsi

  v1 = *a1;
  if ( *a1 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned long const,unsigned long>,void *>>>(
      (__int64)&v1[1],
      (__int64)&v1[1],
      (__int64)v1[1].DebugInfo->CriticalSection);
    std::_Deallocate<16,0>(v1[1].DebugInfo, 0x28uLL);
    DeleteCriticalSection(v1);
    operator delete(v1);
  }
  *a1 = 0LL;
}
