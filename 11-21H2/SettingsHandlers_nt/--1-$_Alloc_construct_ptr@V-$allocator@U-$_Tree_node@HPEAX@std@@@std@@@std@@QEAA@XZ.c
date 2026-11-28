/*
 * XREFs of ??1?$_Alloc_construct_ptr@V?$allocator@U?$_Tree_node@HPEAX@std@@@std@@@std@@QEAA@XZ @ 0x1801D06FC
 * Callers:
 *     _SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetRDPPorts_::_1_::dtor$3 @ 0x180249C83 (_SystemSettings--RemoteDesktop--RemoteDesktopSettingsManager--GetRDPPorts_--_1_--dtor$3.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<int,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<int,void *>>>(
        __int64 a1)
{
  char *v1; // rcx

  v1 = *(char **)(a1 + 8);
  if ( v1 )
    std::_Deallocate<16,0>(v1, 0x20uLL);
}
