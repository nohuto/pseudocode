/*
 * XREFs of ??0last_error_context@wil@@QEAA@XZ @ 0x1801ED86C
 * Callers:
 *     SetUserChoice__lambda_2cf137ae2e79a310d11582fbed5d7070___ @ 0x1805AA444 (SetUserChoice__lambda_2cf137ae2e79a310d11582fbed5d7070___.c)
 *     SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___ @ 0x1805AA5FC (SetUserChoiceAndHash__lambda_f5dab507c31cbe43228a3f2244e78e21___.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x1805AB12C (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z @ 0x1805AB918 (-SetUserAssoc@@YAJW4UASET@@PEBG1W4ASSOC_MAKE_DEFAULT_FLAGS@@@Z.c)
 *     CreatePerUserExtensionIdentifier @ 0x1805AC190 (CreatePerUserExtensionIdentifier.c)
 * Callees:
 *     <none>
 */

wil::last_error_context *__fastcall wil::last_error_context::last_error_context(wil::last_error_context *this)
{
  *(_BYTE *)this = 0;
  *((_DWORD *)this + 1) = GetLastError();
  return this;
}
