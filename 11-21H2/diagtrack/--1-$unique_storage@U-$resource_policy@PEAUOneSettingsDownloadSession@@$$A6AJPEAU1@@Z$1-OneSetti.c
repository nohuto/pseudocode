/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUOneSettingsDownloadSession@@$$A6AJPEAU1@@Z$1?OneSettingsEndDownloadSession@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180165AD8
 * Callers:
 *     ?DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_NV?$optional@K@std@@@Z @ 0x180117D78 (-DownloadLatest@SettingsManager@Diagnostics@Microsoft@@QEAA_NAEAVThreadMonitor@UtcWatchdog@23@_N.c)
 *     ??1OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAA@XZ @ 0x18014D974 (--1OneSettingsClientWrapper@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUOneSettingsDownloadSession@@$$A6AJPEAU1@@Z$1?OneSettingsEndDownloadSession@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18016EBD4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUOneSettingsDownloadSession@@$$A6AJPEA.c)
 *     ?ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestSettingsData@123@@Z @ 0x1801B831C (-ApiDownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUDownloadLatestS.c)
 * Callees:
 *     ??$invoke@P6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@Z @ 0x1801B5C08 (--$invoke@P6AJPEAUOneSettingsDownloadSession@@@ZAEAPEAU1@@wistd@@YAJ$$QEAP6AJPEAUOneSettingsDown.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<OneSettingsDownloadSession *,long (OneSettingsDownloadSession *),&long OneSettingsEndDownloadSession(OneSettingsDownloadSession *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadSession *,OneSettingsDownloadSession *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<OneSettingsDownloadSession *,long (OneSettingsDownloadSession *),&long OneSettingsEndDownloadSession(OneSettingsDownloadSession *),wistd::integral_constant<unsigned __int64,0>,OneSettingsDownloadSession *,OneSettingsDownloadSession *,0,std::nullptr_t>>(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  __int64 v3; // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  if ( *a1 )
  {
    v2 = *a1;
    v3 = OneSettingsEndDownloadSession;
    return wistd::invoke<long (*)(OneSettingsDownloadSession *),OneSettingsDownloadSession * &>(&v3, &v2);
  }
  return result;
}
