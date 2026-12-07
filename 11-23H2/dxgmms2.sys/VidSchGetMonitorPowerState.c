/*
 * XREFs of VidSchGetMonitorPowerState
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VidSchGetMonitorPowerState(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  _ERESOURCE *v5; // rdi
  unsigned int v6; // ebx

  if ( a1 )
  {
    v5 = (_ERESOURCE *)(a1 + 1088);
    ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 1088), 1u);
    v6 = *(_DWORD *)(a1 + 2208);
    ExReleaseResourceLite(v5);
    return v6;
  }
  else
  {
    WdLogSingleEntry0(1LL);
    DxgkLogInternalTriageEvent(
      v2,
      0x40000LL,
      v3,
      (__int64)L"NULL pointer in pVidSchGlobal, returning FALSE",
      9453LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
}
