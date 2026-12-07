/*
 * XREFs of ?UpdateBoundTrackerScale@CInteractionTrackerBindingManager@@QEAAXPEAVCInteractionTracker@@M_N@Z
 * Callers:
 *     ?SetRequestedScale@CInteractionTracker@@AEAA_NM@Z
 *     ?SetScale@CInteractionTracker@@AEAAXMW4TrackerUpdateType@1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4Enum@SceneMaterialInputType@@I@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4Enum@SceneMaterialInputType@@I@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4Enum@SceneMaterialInputType@@I@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4Enum@SceneMaterialInputType@@I@std@@PEAX@1@@Z
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCInteractionTracker@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?DemoteToBoundTracker@CInteractionTracker@@AEAAX_N@Z
 *     ?GetConnectedTrackersForAxis@CInteractionTrackerBindingManager@@AEAAXPEAVCInteractionTracker@@W4InteractionTrackerBindingModeFlags@@PEAV?$set@PEAVCInteractionTracker@@U?$less@PEAVCInteractionTracker@@@std@@V?$allocator@PEAVCInteractionTracker@@@3@@std@@PEAPEAV2@@Z
 *     ?SetScale@CInteractionTracker@@AEAAXMW4TrackerUpdateType@1@@Z
 */

void __fastcall CInteractionTrackerBindingManager::UpdateBoundTrackerScale(
        CInteractionTrackerBindingManager *this,
        struct CInteractionTracker *a2,
        float a3,
        char a4)
{
  SIZE_T size_of; // rax
  _QWORD *v8; // rax
  __int64 v9; // rdx
  __int64 *v10; // rax
  struct CInteractionTracker *v11; // rbx
  void *v12[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 *v13; // [rsp+68h] [rbp+10h] BYREF

  if ( (*((_BYTE *)a2 + 541) & 1) != 0 )
  {
    v12[1] = 0LL;
    size_of = std::_Get_size_of_n<40>(1uLL);
    v8 = (_QWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *v8 = v8;
    v8[1] = v8;
    v8[2] = v8;
    *((_WORD *)v8 + 12) = 257;
    v12[0] = v8;
    CInteractionTrackerBindingManager::GetConnectedTrackersForAxis((__int64)this, (__int64)a2, 4u, (__int64 *)v12, 0LL);
    v10 = *(__int64 **)v12[0];
    v13 = *(__int64 **)v12[0];
    while ( !*((_BYTE *)v10 + 25) )
    {
      v11 = (struct CInteractionTracker *)v10[4];
      if ( v11 != a2 )
      {
        if ( (*((_BYTE *)v11 + 541) & 1) != 0 )
        {
          CInteractionTracker::DemoteToBoundTracker((CInteractionTracker *)v10[4], 0);
        }
        CInteractionTracker::SetScale(v11, v9, 1LL);
      }
      *((_BYTE *)v11 + 540) = (4 * a4) | *((_BYTE *)v11 + 540) & 0xFB;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CInteractionTracker *>>,std::_Iterator_base0>::operator++(&v13);
      v10 = v13;
    }
    std::_Tree_val<std::_Tree_simple_types<std::pair<enum SceneMaterialInputType::Enum const,unsigned int>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum SceneMaterialInputType::Enum const,unsigned int>,void *>>>(
      (__int64)v12,
      (__int64)v12,
      *((_QWORD *)v12[0] + 1));
    std::_Deallocate<16,0>(v12[0], 0x28uLL);
  }
}
