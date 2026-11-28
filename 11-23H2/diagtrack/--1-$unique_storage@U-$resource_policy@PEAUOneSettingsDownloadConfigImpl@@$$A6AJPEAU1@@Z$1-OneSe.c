/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUOneSettingsDownloadConfigImpl@@$$A6AJPEAU1@@Z$1?OneSettingsFreeDownloadConfig@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180107C24
 * Callers:
 *     ??1OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x180107BA0 (--1OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUOneSettingsDownloadConfigImpl@@$$A6AJPEAU1@@Z$1?OneSettingsFreeDownloadConfig@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180167DEC (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUOneSettingsDownloadConfigImpl@@$$A6AJ.c)
 * Callees:
 *     ??$invoke@P6AJPEAUOneSettingsDownloadConfigImpl@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDownloadConfigImpl@@@ZAEAPEAU1@@Z @ 0x180117E24 (--$invoke@P6AJPEAUOneSettingsDownloadConfigImpl@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsD.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<OneSettingsDownloadConfigImpl *,long (OneSettingsDownloadConfigImpl *),&long OneSettingsFreeDownloadConfig(OneSettingsDownloadConfigImpl *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadConfigImpl *,OneSettingsDownloadConfigImpl *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<OneSettingsDownloadConfigImpl *,long (OneSettingsDownloadConfigImpl *),&long OneSettingsFreeDownloadConfig(OneSettingsDownloadConfigImpl *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadConfigImpl *,OneSettingsDownloadConfigImpl *,0,std::nullptr_t>>(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  if ( *a1 )
  {
    v2 = *a1;
    v3 = OneSettingsFreeDownloadConfig;
    return wistd::invoke<long (*)(OneSettingsDownloadConfigImpl *),OneSettingsDownloadConfigImpl * &>(&v3, &v2);
  }
  return result;
}
