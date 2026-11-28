/*
 * XREFs of ??_EInkWorkspaceHostedAppsManagerLogging@@UEAAPEAXI@Z @ 0x1802DECE0
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180146B58 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

InkWorkspaceHostedAppsManagerLogging *__fastcall InkWorkspaceHostedAppsManagerLogging::`vector deleting destructor'(
        InkWorkspaceHostedAppsManagerLogging *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
