/*
 * XREFs of ?FireColumnHeaderClickedEvent@CDefView@@AEAAXAEBU_tagpropertykey@@@Z @ 0x18036C52C
 * Callers:
 *     ?OnColumnAction@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@H@Z @ 0x18011BA30 (-OnColumnAction@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@H@Z.c)
 *     ?OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x180372050 (-OnColumnClicked@CDefView@@UEAAJHAEBU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z @ 0x18001A660 (-IsFolderViewCapabilitySupported@CDefView@@AEAAHW4FOLDER_VIEW_CAPABILITY@@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x1800D50C8 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$FolderView_ColumnHeaderClicked@PEAG@FileExplorerTelemetry@@SAX$$QEAPEAG@Z @ 0x180363C08 (--$FolderView_ColumnHeaderClicked@PEAG@FileExplorerTelemetry@@SAX$$QEAPEAG@Z.c)
 */

void __fastcall CDefView::FireColumnHeaderClickedEvent(struct IViewSettings **this, const struct _tagpropertykey *a2)
{
  PWSTR v4; // [rsp+20h] [rbp-28h] BYREF
  PWSTR ppszCanonicalName; // [rsp+28h] [rbp-20h] BYREF

  if ( (unsigned int)CDefView::IsFolderViewCapabilitySupported((__int64)this, 2u) )
  {
    if ( (unsigned int)IViewSettings_GetViewMode(this[169]) == 4 )
    {
      ppszCanonicalName = 0LL;
      PSGetNameFromPropertyKey(a2, &ppszCanonicalName);
      v4 = ppszCanonicalName;
      FileExplorerTelemetry::FolderView_ColumnHeaderClicked<unsigned short *>((__int64 *)&v4);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&ppszCanonicalName);
    }
  }
}
