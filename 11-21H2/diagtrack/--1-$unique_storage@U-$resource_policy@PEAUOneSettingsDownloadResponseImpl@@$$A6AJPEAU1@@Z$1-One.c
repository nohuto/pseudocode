/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUOneSettingsDownloadResponseImpl@@$$A6AJPEAU1@@Z$1?OneSettingsFreeDownloadResponse@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18014D9F8
 * Callers:
 *     ??1OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014D974 (--1OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUOneSettingsDownloadResponseImpl@@$$A6AJPEAU1@@Z$1?OneSettingsFreeDownloadResponse@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180178C24 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUOneSettingsDownloadResponseImpl@@$$A6.c)
 * Callees:
 *     ??$invoke@P6AJPEAUOneSettingsDownloadResponseImpl@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDownloadResponseImpl@@@ZAEAPEAU1@@Z @ 0x180203B04 (--$invoke@P6AJPEAUOneSettingsDownloadResponseImpl@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSetting.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<OneSettingsDownloadResponseImpl *,long (OneSettingsDownloadResponseImpl *),&long OneSettingsFreeDownloadResponse(OneSettingsDownloadResponseImpl *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadResponseImpl *,OneSettingsDownloadResponseImpl *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<OneSettingsDownloadResponseImpl *,long (OneSettingsDownloadResponseImpl *),&long OneSettingsFreeDownloadResponse(OneSettingsDownloadResponseImpl *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadResponseImpl *,OneSettingsDownloadResponseImpl *,0,std::nullptr_t>>(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  if ( *a1 )
  {
    v2 = *a1;
    v3 = OneSettingsFreeDownloadResponse;
    return wistd::invoke<long (*)(OneSettingsDownloadResponseImpl *),OneSettingsDownloadResponseImpl * &>(&v3, &v2);
  }
  return result;
}
