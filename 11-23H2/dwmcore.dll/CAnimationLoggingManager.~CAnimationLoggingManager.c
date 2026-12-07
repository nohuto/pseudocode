/*
 * XREFs of ??1CAnimationLoggingManager@@UEAA@XZ
 * Callers:
 *     ??_GCAnimationLoggingManager@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@U?$pair@QEAVCResource@@UResourceDebugInfo@CAnimationLoggingManager@@@std@@PEAX@std@@@std@@@?$_List_node@U?$pair@QEAVCResource@@UResourceDebugInfo@CAnimationLoggingManager@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@U?$pair@QEAVCResource@@UResourceDebugInfo@CAnimationLoggingManager@@@std@@PEAX@std@@@1@PEAU01@@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ??1CResource@@MEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 */

void __fastcall CAnimationLoggingManager::~CAnimationLoggingManager(void **this)
{
  __int64 v2; // rcx

  std::wstring::_Tidy_deallocate((__int64)(this + 20));
  std::_Deallocate<16,0>(this[15], ((_BYTE *)this[16] - (_BYTE *)this[15]) & 0xFFFFFFFFFFFFFFF8uLL);
  this[15] = 0LL;
  this[16] = 0LL;
  this[17] = 0LL;
  std::_List_node<std::pair<CResource * const,CAnimationLoggingManager::ResourceDebugInfo>,void *>::_Free_non_head<std::allocator<std::_List_node<std::pair<CResource * const,CAnimationLoggingManager::ResourceDebugInfo>,void *>>>(
    v2,
    (_QWORD **)this[13]);
  std::_Deallocate<16,0>(this[13], 0x48uLL);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)(this + 8));
  CResource::~CResource((CResource *)this);
}
