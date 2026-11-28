/*
 * XREFs of ?GetStateForEndpointType@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAAEAUEndpointTypeState@23@VStorageBufferType@23@@Z @ 0x18001CAC8
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18001C3D8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ?GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ @ 0x1800206C0 (-GetAsimovUploadQueue@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAsimovUploadQueue@23@XZ.c)
 *     ?StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA?AVUploadEndpointType@23@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1800DD600 (-StorageBufferTypeToUploadEndpointType@AsimovUploadQueue@Diagnostics@Microsoft@@SA-AVUploadEndpo.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GetStateForEndpointType(__int64 a1, char a2)
{
  struct Microsoft::Diagnostics::AsimovUploadQueue *AsimovUploadQueue; // rdi
  __int64 v4; // rsi
  unsigned __int16 v6; // [rsp+38h] [rbp+10h] BYREF

  AsimovUploadQueue = Microsoft::Diagnostics::LifetimeManager::GetAsimovUploadQueue((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v4 = *((_QWORD *)AsimovUploadQueue + 56);
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 8LL))(v4, 0LL);
  (*(void (__fastcall **)(__int64, struct Microsoft::Diagnostics::AsimovUploadQueue *, __int64))(*(_QWORD *)v4 + 40LL))(
    v4,
    AsimovUploadQueue,
    (__int64)AsimovUploadQueue + 488);
  LOBYTE(v6) = 1;
  HIBYTE(v6) = a2;
  return *((_QWORD *)AsimovUploadQueue + 61)
       + 184LL
       * *(unsigned __int8 *)Microsoft::Diagnostics::AsimovUploadQueue::StorageBufferTypeToUploadEndpointType(&v6, v6);
}
