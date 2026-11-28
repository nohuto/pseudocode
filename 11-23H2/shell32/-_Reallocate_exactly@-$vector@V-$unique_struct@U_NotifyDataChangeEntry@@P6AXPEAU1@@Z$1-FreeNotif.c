/*
 * XREFs of ?_Reallocate_exactly@?$vector@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@V?$allocator@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@@std@@@std@@AEAAX_K@Z @ 0x180286EAC
 * Callers:
 *     ?ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180284ACC (-ReIndexAllItemsInLibrary@LibraryQueryFolder@@CAXAEBU_GUID@@V-$tip_test@U_tip_IndexerUpToDateFor.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008006C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x180080384 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@V?$allocator@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@@std@@@std@@YAPEAV?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@QEAV12@0PEAV12@AEAV?$allocator@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@@0@@Z @ 0x18027B99C (--$_Uninitialized_move@PEAV-$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1-FreeNotifyDat.c)
 */

__int64 __fastcall std::vector<wil::unique_struct<_NotifyDataChangeEntry,void (*)(_NotifyDataChangeEntry *),&void FreeNotifyDataChangeEntry(_NotifyDataChangeEntry *),std::nullptr_t,0>>::_Reallocate_exactly(
        __int64 *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v4; // rdi
  SIZE_T size_of; // rax
  LPVOID v6; // rax
  __int64 v7; // rsi
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  void *v13; // [rsp+40h] [rbp+8h]

  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((a1[1] - *a1) >> 3);
  size_of = std::_Get_size_of_n<40>(a2);
  v6 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v7 = (__int64)v6;
  v13 = v6;
  try
  {
    std::_Uninitialized_move<wil::unique_struct<_NotifyDataChangeEntry,void (*)(_NotifyDataChangeEntry *),&void FreeNotifyDataChangeEntry(_NotifyDataChangeEntry *),std::nullptr_t,0> *,std::allocator<wil::unique_struct<_NotifyDataChangeEntry,void (*)(_NotifyDataChangeEntry *),&void FreeNotifyDataChangeEntry(_NotifyDataChangeEntry *),std::nullptr_t,0>>>(
      *a1,
      a1[1],
      (__int64)v6);
    v8 = a2;
    v9 = v4;
    v10 = v7;
    v11 = (__int64)a1;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v13, 40 * a2);
    throw;
  }
  return std::vector<wil::unique_struct<_NotifyDataChangeEntry,void (*)(_NotifyDataChangeEntry *),&void FreeNotifyDataChangeEntry(_NotifyDataChangeEntry *),std::nullptr_t,0>>::_Change_array(
           v11,
           v10,
           v9,
           v8);
}
