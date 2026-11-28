/*
 * XREFs of ?log_failure@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUFailureInfo@wil@@@Z @ 0x1800B9EC4
 * Callers:
 *     ?NotifyFailure@?$test_watcher@V?$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@@@tip2@@EEAA_NAEBUFailureInfo@wil@@@Z @ 0x1800B4C20 (-NotifyFailure@-$test_watcher@V-$merged_data@U_tip_ShareSheetViewCreationTest@@U1@@details@tip2@.c)
 * Callees:
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x180082E4C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ?begin_update@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ @ 0x1800B8344 (-begin_update@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA_NXZ.c)
 *     ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z @ 0x1800BA0F8 (-push_back@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z.c)
 *     ??0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z @ 0x180145FAC (--0StoredFailureInfo@wil@@QEAA@AEBUFailureInfo@1@@Z.c)
 */

void __fastcall tip2::details::shared_data<1,0,0>::log_failure(__int64 a1, const struct wil::FailureInfo *a2)
{
  bool v4; // bl
  _BYTE v5[152]; // [rsp+20h] [rbp-B8h] BYREF
  volatile signed __int32 *v6; // [rsp+B8h] [rbp-20h] BYREF

  if ( tip2::details::shared_data<1,0,0>::begin_update(a1) )
  {
    wil::StoredFailureInfo::StoredFailureInfo((wil::StoredFailureInfo *)v5, a2);
    v4 = (unsigned __int8)tip2::vector_nothrow<wil::StoredFailureInfo>::push_back(a1 + 72, v5) == 0;
    wil::details::shared_buffer::reset(&v6);
    if ( v4 )
      *(_DWORD *)(a1 + 64) |= 0x100000u;
  }
  tip2::details::shared_data<1,0,0>::end_update(a1);
}
