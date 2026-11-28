/*
 * XREFs of ?ReadyToFireSyntheticEvents@LifetimeManager@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x180140B74
 * Callers:
 *     ?SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x180176D64 (-SetAreInitialSettingsReady@LifetimeManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessDataReason@23@@Z @ 0x1801DB418 (-SetAllowedToProcessData@InitialConsentManager@Diagnostics@Microsoft@@QEAAXVSetAllowedToProcessD.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::LifetimeManager::ReadyToFireSyntheticEvents(
        Microsoft::Diagnostics::LifetimeManager *this,
        bool *a2)
{
  char v2; // r8
  bool v3; // zf

  v2 = 0;
  if ( a2 )
    *a2 = *((_BYTE *)this + 2143);
  if ( ((*((_WORD *)this + 1069) - 2) & 0xFFFD) != 0 )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)this + 239, 0LL, 0LL) )
      return v2;
    v3 = *((_BYTE *)this + 8) == 0;
  }
  else
  {
    v3 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 253, 0LL, 0LL) == 0;
  }
  if ( !v3 && (*((_BYTE *)this + 2143) || *((_BYTE *)this + 2142)) )
    return 1;
  return v2;
}
