/*
 * XREFs of ?UninitializeAppServiceMode@AtmosCheck@@AEAAXXZ
 * Callers:
 *     ?Initialize@AtmosCheck@@QEAAJW4AtmosRegistration@@PEAVIAtmosCodecsStatusChangedCallback@@@Z
 *     ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 *     ?Uninitialize@AtmosCheck@@QEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CancelLicenseRefreshTimer@AtmosCheck@@AEAAXXZ
 *     ?UpdateLicenseRefreshTimer@AtmosCheck@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall AtmosCheck::UninitializeAppServiceMode(char *pv)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)(pv + 56);
  EnterCriticalSection((LPCRITICAL_SECTION)(pv + 56));
  if ( pv[218] )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)pv + 28) + 56LL))(
           *((_QWORD *)pv + 28),
           (unsigned __int64)(pv + 8) & -(__int64)(pv != 0LL));
    if ( v3 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2653LL,
        (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
        (const char *)(unsigned int)v3);
    }
    pv[218] = 0;
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  AtmosCheck::CancelLicenseRefreshTimer((AtmosCheck *)pv);
  EnterCriticalSection(v2);
  if ( !pv[696] )
  {
    AtmosCheck::UpdateLicenseRefreshTimer((AtmosCheck *)pv);
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
