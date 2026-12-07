/*
 * XREFs of ?CensorAppID@SQM@@YAPEBGPEBG@Z
 * Callers:
 *     ?AppViewCompatPolicyChanged_@OverrideScalingTelemetry@@QEBAXPEAUIApplicationView@@I@Z
 *     ?StartActivity@TMCSwitchMode@TabletModeControllerTelemetry@@QEAAXHHIPEBG_NI@Z
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall SQM::CensorAppID(LPCWSTR pszPath, const unsigned __int16 *a2)
{
  __int64 v2; // rbx

  v2 = 0LL;
  if ( pszPath )
  {
    if ( PathIsFileSpecW(pszPath) )
    {
      return pszPath;
    }
    else
    {
      return PathFindFileNameW(pszPath);
    }
  }
  return (const unsigned __int16 *)v2;
}
