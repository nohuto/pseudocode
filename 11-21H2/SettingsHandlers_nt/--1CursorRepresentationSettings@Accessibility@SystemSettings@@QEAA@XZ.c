/*
 * XREFs of ??1CursorRepresentationSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002D894
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@std@@EEAAXXZ @ 0x18004A920 (-_Destroy@-$_Ref_count_obj2@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@s.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4BrailleCursorRepresentation@CursorRepresentationSettings@Accessibility@SystemSettings@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@@Z @ 0x180028360 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBW4BrailleCursorRepresentation@CursorRepres.c)
 *     ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@PEAX@1@@Z @ 0x180028404 (--$_Erase_tree@V-$allocator@U-$_Tree_node@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 */

void __fastcall SystemSettings::Accessibility::CursorRepresentationSettings::~CursorRepresentationSettings(
        SystemSettings::Accessibility::CursorRepresentationSettings *this)
{
  char **v1; // rbx
  __int64 v3; // rcx

  v1 = (char **)((char *)this + 48);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,unsigned long>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>(
    (__int64)this + 48,
    (__int64)this + 48,
    *(__int64 **)(*((_QWORD *)this + 6) + 8LL));
  std::_Deallocate<16,0>(*v1, 0x48uLL);
  std::_Tree_val<std::_Tree_simple_types<std::pair<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum SystemSettings::Accessibility::CursorRepresentationSettings::BrailleCursorRepresentation const,std::wstring>,void *>>>(
    (__int64)this + 32,
    (__int64)this + 32,
    *(__int64 **)(*((_QWORD *)this + 4) + 8LL));
  std::_Deallocate<16,0>(*((char **)this + 4), 0x48uLL);
  v3 = *((_QWORD *)this + 1);
  if ( v3 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v3, *((_QWORD *)this + 2));
    std::_Deallocate<16,0>(
      *((char **)this + 1),
      (*((_QWORD *)this + 3) - *((_QWORD *)this + 1)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 1) = 0LL;
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
  }
}
