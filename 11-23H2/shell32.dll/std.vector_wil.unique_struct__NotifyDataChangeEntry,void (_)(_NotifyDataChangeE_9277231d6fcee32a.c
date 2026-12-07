/*
 * XREFs of ??1?$vector@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@V?$allocator@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _LibraryQueryFolder::ReIndexAllItemsInLibrary_::_1_::dtor$4
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@@std@@@std@@YAXPEAV?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@QEAV12@AEAV?$allocator@V?$unique_struct@U_NotifyDataChangeEntry@@P6AXPEAU1@@Z$1?FreeNotifyDataChangeEntry@@YAX0@Z$$T$0A@@wil@@@0@@Z
 */

void __fastcall std::vector<wil::unique_struct<_NotifyDataChangeEntry,void (*)(_NotifyDataChangeEntry *),&void FreeNotifyDataChangeEntry(_NotifyDataChangeEntry *),std::nullptr_t,0>>::~vector<wil::unique_struct<_NotifyDataChangeEntry,void (*)(_NotifyDataChangeEntry *),&void FreeNotifyDataChangeEntry(_NotifyDataChangeEntry *),std::nullptr_t,0>>(
        __int64 a1)
{
  void *v2; // rcx

  v2 = *(void **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<wil::unique_struct<_NotifyDataChangeEntry,void (*)(_NotifyDataChangeEntry *),&void FreeNotifyDataChangeEntry(_NotifyDataChangeEntry *),std::nullptr_t,0>>>(
      (__int64)v2,
      *(_QWORD *)(a1 + 8));
    std::_Deallocate<16,0>(*(void **)a1, 8 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 3));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
