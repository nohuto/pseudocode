/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@@std@@@std@@YAXPEAV?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@QEAV12@AEAV?$allocator@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@@0@@Z @ 0x18027AB38
 * Callers:
 *     _std::vector_wil::unique_struct__NotifyDataChangeEntry_void_(__cdecl_)(_NotifyDataChangeEntry__)_&FreeNotifyDataChangeEntry_std::nullptr_t_0__std::allocator_wil::unique_struct__NotifyDataChangeEntry_void_(__cdecl_)(_NotifyDataChangeEntry__)_&FreeNotifyDataChangeEntry_std::nullptr_t_0_____::_Emplace_reallocate_wil::unique_struct__NotifyDataChangeEntry_void_(__cdecl_)(_NotifyDataChangeEntry__)_&FreeNotifyDataChangeEntry_std::nullptr_t_0____::_1_::catch$4 @ 0x18027B42D (_std--vector_wil--unique_struct__NotifyDataChangeEntry_void_(__cdecl_)(_NotifyDataChangeEntry__).c)
 *     ??$_Uninitialized_move@PEAV?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@V?$allocator@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@@std@@@std@@YAPEAV?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@QEAV12@0PEAV12@AEAV?$allocator@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@@0@@Z @ 0x18027B9EC (--$_Uninitialized_move@PEAV-$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1-FreeNotifyDat.c)
 *     ??1?$vector@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@V?$allocator@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@@std@@@std@@QEAA@XZ @ 0x18027EF44 (--1-$vector@V-$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1-FreeNotifyDataChangeEntry@@.c)
 *     ?ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180284B1C (-ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V-$tip_test@U_tip_IndexerUpToDateFor.c)
 *     ?_Change_array@?$vector@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@V?$allocator@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@@std@@@std@@AEAAXQEAV?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@_K1@Z @ 0x180286C48 (-_Change_array@-$vector@V-$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1-FreeNotifyDataC.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Destroy_range<std::allocator<wil::unique_struct<_NotifyDataChangeEntry,void (*)(_NotifyDataChangeEntry *),&void FreeNotifyDataChangeEntry(_NotifyDataChangeEntry *),std::nullptr_t,0>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rbx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      CoTaskMemFree(*(LPVOID *)(v3 + 8));
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
}
