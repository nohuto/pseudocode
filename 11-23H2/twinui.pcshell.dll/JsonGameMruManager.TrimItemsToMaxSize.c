/*
 * XREFs of ?TrimItemsToMaxSize@JsonGameMruManager@@AEAAXUwrite_lock_required@wil@@@Z
 * Callers:
 *     ??0JsonGameMruManager@@AEAA@UStorageFolder@Storage@Windows@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@Z
 *     ?AddMruItem@JsonGameMruManager@@QEAAXV?$shared_ptr@UGameMruItem@@@std@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@UFlyoutInstanceRecord@SnapFlyoutHost@@@std@@@0@@Z
 */

void __fastcall JsonGameMruManager::TrimItemsToMaxSize(unsigned __int8 *a1)
{
  unsigned __int64 v2; // rbx
  __int64 v3; // rbx

  v2 = *a1;
  if ( (__int64)(*((_QWORD *)a1 + 8) - *((_QWORD *)a1 + 7)) >> 4 > v2 )
  {
    v3 = *((_QWORD *)a1 + 7) + 16 * v2;
    std::_Destroy_range<std::allocator<std::shared_ptr<SnapFlyoutHost::FlyoutInstanceRecord>>>(v3, *((_QWORD *)a1 + 8));
    *((_QWORD *)a1 + 8) = v3;
  }
}
