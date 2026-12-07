/*
 * XREFs of ?OnShellSessionLogonComplete@XamlLauncher@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?ConsiderShowStartAutomatically@XamlLauncher@@AEAAXXZ
 *     ?Provider@LauncherTelemetryLogging@@SAQEBU_tlgProvider_t@@XZ
 */

__int64 __fastcall XamlLauncher::OnShellSessionLogonComplete(volatile signed __int32 **this)
{
  const struct _tlgProvider_t *v2; // rax

  v2 = LauncherTelemetryLogging::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 4u )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v2,
      byte_18085AB7E,
      0LL);
  }
  *((_BYTE *)XamlLauncher::s_pLauncher + 374) = 1;
  XamlLauncher::ConsiderShowStartAutomatically(this - 11);
  return 0LL;
}
