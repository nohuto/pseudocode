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
  __int64 v2; // rsi
  _ERESOURCE *v4; // rdi
  int v5; // eax
  unsigned __int8 v6; // bl
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r8

  v2 = a2;
  if ( a1 )
  {
    if ( a2 < *(_DWORD *)(a1 + 40) )
    {
      v4 = (_ERESOURCE *)(a1 + 1088);
      ExAcquireResourceExclusiveLite((PERESOURCE)(a1 + 1088), 1u);
      v5 = *(_DWORD *)(a1 + 2208);
      v6 = _bittest(&v5, v2);
      ExReleaseResourceLite(v4);
      return v6;
    }
    WdLogSingleEntry1(1LL, a2);
    DxgkLogInternalTriageEvent(
      v10,
      0x40000LL,
      v11,
      (__int64)L"Invalid VidPnSourceId (0x%I64x) specified, returning FALSE",
      v2,
      0LL,
      0LL,
      0LL);
  }
  else
  {
    WdLogSingleEntry0(1LL);
    DxgkLogInternalTriageEvent(
      v8,
      0x40000LL,
      v9,
      (__int64)L"NULL pointer in pVidSchGlobal, returning FALSE",
      9692LL,
      0LL,
      0LL,
      0LL);
  }
  return 0;
}
