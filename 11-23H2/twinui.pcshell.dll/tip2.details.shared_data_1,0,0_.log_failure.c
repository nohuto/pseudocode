/*
 * XREFs of ?log_failure@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z
 * Callers:
 *     ?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_TaskGroupMoveToVirtualDesktopTest@TIP@TaskGroups@Shell@Internal@Windows@winrt@@U1234567@@details@tip2@@@tip2@@EEAA_NAEBUFailureInfo@wil@@@Z
 * Callees:
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ
 *     ?end_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z
 */

void __fastcall tip2::details::shared_data<1,0,0>::log_failure(__int64 a1, const struct wil::FailureInfo *a2)
{
  bool v4; // bl
  _BYTE v5[152]; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v6; // [rsp+B8h] [rbp-20h] BYREF

  if ( tip2::details::shared_data<1,0,0>::begin_update(a1) )
  {
    v6 = 0LL;
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)v5, a2);
    v4 = tip2::vector_nothrow<wil::StoredFailureInfo>::push_back(a1 + 72, (__int64)v5) == 0;
    wil::details::shared_buffer::reset((volatile signed __int32 **)&v6);
    if ( v4 )
    {
      *(_DWORD *)(a1 + 64) |= 0x100000u;
    }
  }
  tip2::details::shared_data<1,0,0>::end_update(a1);
}
