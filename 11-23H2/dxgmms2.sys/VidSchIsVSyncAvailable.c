/*
 * XREFs of VidSchIsVSyncAvailable
 * Callers:
 *     VidSchCreatePeriodicFrameNotification
 *     VidSchGetDeviceFlipMode
 *     VidSchiSetFlipDevice
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall VidSchIsVSyncAvailable(__int64 a1, unsigned int a2)
{
  _ERESOURCE *v4; // rdi
  int v5; // eax
  unsigned __int8 v6; // bl
  __int64 v8; // rcx
  __int64 v9; // r8

  if ( a1 )
  {
    if ( a2 < *(_DWORD *)(a1 + 40) )
    {
      v4 = (_ERESOURCE *)(a1 + 1088);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 1088), 1u);
      v5 = *(_DWORD *)(a1 + 2208);
      v6 = _bittest(&v5, a2);
      ExReleaseResourceLite(v4);
      return v6;
    }
    WdLogSingleEntry1(1LL, a2);
  }
  else
  {
    WdLogSingleEntry0(1LL);
  }
  DxgkLogInternalTriageEvent(v8, 0x40000LL, v9);
  return 0;
}
