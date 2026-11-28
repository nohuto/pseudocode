/*
 * XREFs of ??1?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@QEAA@XZ @ 0x180203BD0
 * Callers:
 *     _SystemSettings::RemoteDesktopHandlers::RemoteDesktopPortHandler::GetValueString_::_1_::dtor$0 @ 0x180277E3B (_SystemSettings--RemoteDesktopHandlers--RemoteDesktopPortHandler--GetValueString_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::set<int>::~set<int>(void **a1)
{
  std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::~_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>(a1);
}
