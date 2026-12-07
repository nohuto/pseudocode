/*
 * XREFs of ?IsRunningOnXbox@AtmosCheck@@AEBA_NXZ
 * Callers:
 *     ?IsDolbyLicenseCheckEnabledOnCurrentPlatform@AtmosCheck@@AEAA_NXZ
 *     ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 *     ?UnregisterFromUserWatcherNotifications@AtmosCheck@@AEAAXXZ
 *     _lambda_306411e1888b4c6b6a6c7d2021597688_::operator()
 * Callees:
 *     <none>
 */

char __fastcall AtmosCheck::IsRunningOnXbox(AtmosCheck *this)
{
  int v1; // eax
  char v2; // cl

  v1 = *((_DWORD *)this + 48);
  v2 = 1;
  if ( v1 != 5 )
  {
    return (unsigned int)(v1 - 11) <= 1;
  }
  return v2;
}
