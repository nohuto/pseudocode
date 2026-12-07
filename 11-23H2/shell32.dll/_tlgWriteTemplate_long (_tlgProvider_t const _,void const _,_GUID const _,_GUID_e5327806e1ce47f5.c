/*
 * XREFs of ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 * Callers:
 *     ?CreateFilterCondition@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAPEAUICondition@@@Z
 *     ?DefView_CleanupAfterContextMenu@FileExplorerTelemetry@@SAXXZ
 *     ?GetAttributesOf@LibraryQueryFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?LibraryQueryFolder_NoSourcesInScopeLibrary@LibraryQueryFolderTelemetry@@SAXXZ
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z
 *     ?RestoreMessageRecieved@DesktopWallpaperTelemetry@@SAXXZ
 *     _anonymous_namespace_::AccountStatusMonitor::_AccountStatusMonitor
 *     _anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged
 *     _anonymous_namespace_::AccountStatusMonitor::Start
 *     LibraryQueryFolder_CreateInstance
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF

  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, a3, 0LL, 2u, &v4);
}
