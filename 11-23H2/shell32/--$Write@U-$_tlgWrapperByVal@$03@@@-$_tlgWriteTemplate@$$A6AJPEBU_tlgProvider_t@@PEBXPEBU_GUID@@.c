/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18027AA2C
 * Callers:
 *     ??$LibraryQueryFolder_FailedToCreateFilterCondition@AEBJ@LibraryQueryFolderTelemetry@@SAXAEBJ@Z @ 0x1801006E4 (--$LibraryQueryFolder_FailedToCreateFilterCondition@AEBJ@LibraryQueryFolderTelemetry@@SAXAEBJ@Z.c)
 *     ??$LibraryQueryFolder_FailedToFetchFolderScopeLocations@AEBJ@LibraryQueryFolderTelemetry@@SAXAEBJ@Z @ 0x180100724 (--$LibraryQueryFolder_FailedToFetchFolderScopeLocations@AEBJ@LibraryQueryFolderTelemetry@@SAXAEB.c)
 *     ??$LibraryQueryFolder_IGatherNotifyInit@AEAJ@LibraryQueryFolderTelemetry@@SAXAEAJ@Z @ 0x180100764 (--$LibraryQueryFolder_IGatherNotifyInit@AEAJ@LibraryQueryFolderTelemetry@@SAXAEAJ@Z.c)
 *     ?LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@AEBU_GUID@@V?$tip_test@U_tip_IndexerUpToDateForFolderScope@@@tip@@@Z @ 0x180283ED4 (-LogWhetherAllGalleryItemsAreIndexed@LibraryQueryFolder@@CAXPEAUISearchCatalogManagerInternal@@A.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x18007C3F8 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _BYTE v6[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  v9 = 0;
  v7 = a5;
  v8 = 4;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
