/*
 * XREFs of ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18007C3B0
 * Callers:
 *     ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z @ 0x180100F84 (-CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z.c)
 *     ?LibraryQueryFolder_NoSourcesInScopeLibrary@LibraryQueryFolderTelemetry@@SAXXZ @ 0x1801078EC (-LibraryQueryFolder_NoSourcesInScopeLibrary@LibraryQueryFolderTelemetry@@SAXXZ.c)
 *     ?DefView_CleanupAfterContextMenu@FileExplorerTelemetry@@SAXXZ @ 0x18011A390 (-DefView_CleanupAfterContextMenu@FileExplorerTelemetry@@SAXXZ.c)
 *     _anonymous_namespace_::AccountStatusMonitor::_AccountStatusMonitor @ 0x18013CBA4 (_anonymous_namespace_--AccountStatusMonitor--_AccountStatusMonitor.c)
 *     _anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged @ 0x18014528C (_anonymous_namespace_--AccountStatusMonitor--OnTokerBrokerStateChanged.c)
 *     _anonymous_namespace_::AccountStatusMonitor::Start @ 0x180145630 (_anonymous_namespace_--AccountStatusMonitor--Start.c)
 *     ?RestoreMessageRecieved@DesktopWallpaperTelemetry@@SAXXZ @ 0x18014983C (-RestoreMessageRecieved@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?GetAttributesOf@LibraryQueryFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180280E20 (-GetAttributesOf@LibraryQueryFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180282A50 (-Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     LibraryQueryFolder_CreateInstance @ 0x1802886A0 (LibraryQueryFolder_CreateInstance.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        int a1,
        int a2,
        int a3)
{
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
