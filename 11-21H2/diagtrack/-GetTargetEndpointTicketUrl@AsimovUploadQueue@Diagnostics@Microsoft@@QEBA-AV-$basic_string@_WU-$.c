/*
 * XREFs of ?GetTargetEndpointTicketUrl@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VStorageBufferType@23@@Z @ 0x1800F7FC0
 * Callers:
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x1800F7640 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 *     ?GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@1AEA_N@Z @ 0x1802CC470 (-GetIdentity@MsaUserSpecificDeviceTicketUserIdentity@Diagnostics@Microsoft@@UEAAJVStorageBufferT.c)
 * Callees:
 *     ?StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA?AVUploadEndpointType@23@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800F8030 (-StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA-AVUploadEndpo.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovUploadQueue::GetTargetEndpointTicketUrl(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 *v3; // rdi
  __int64 v5; // rax
  void (__fastcall *v6)(__int64 *, __int64, __int64); // rbx
  __int64 v7; // r8
  unsigned __int16 v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = *(__int64 **)(a1 + 440);
  v5 = *v3;
  LOBYTE(v9) = 1;
  HIBYTE(v9) = a3;
  v6 = *(void (__fastcall **)(__int64 *, __int64, __int64))(v5 + 24);
  LOBYTE(v7) = *(_BYTE *)Microsoft::Diagnostics::AsimovUploadQueue::StorageBufferTypeToUploadEndpointType(&v9, v9);
  v6(v3, a2, v7);
  return a2;
}
