/*
 * XREFs of ??_EInkWorkspaceHostedAppsManagerLogging@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ
 */

InkWorkspaceHostedAppsManagerLogging *__fastcall InkWorkspaceHostedAppsManagerLogging::`vector deleting destructor'(
        InkWorkspaceHostedAppsManagerLogging *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
