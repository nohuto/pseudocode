/*
 * XREFs of ?GetPackagedDataForFile_Start_@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@QEAAXXZ @ 0x180004A50
 * Callers:
 *     GetPackagedDataForFile @ 0x180004810 (GetPackagedDataForFile.c)
 * Callees:
 *     ?Provider@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SAPEBU_tlgProvider_t@@XZ @ 0x180005184 (-Provider@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SAPEBU_tlgProvider_t.c)
 */

void __fastcall AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::GetPackagedDataForFile_Start_(
        AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry *this)
{
  const struct _tlgProvider_t *v1; // rax

  v1 = AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::Provider();
  if ( *(_DWORD *)v1 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v1,
      &unk_18036B375,
      0LL,
      0LL);
}
