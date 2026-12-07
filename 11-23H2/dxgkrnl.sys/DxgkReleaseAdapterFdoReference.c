/*
 * XREFs of DxgkReleaseAdapterFdoReference
 * Callers:
 *     DpiFdoResetFdo
 *     DpiFdoStartAdapter
 * Callees:
 *     ?ClearDeviceObject@DXGADAPTER@@QEAAXXZ
 *     ?ReleaseReferenceNoTracking@DXGADAPTER@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkReleaseAdapterFdoReference(DXGADAPTER *this)
{
  if ( this )
  {
    DXGADAPTER::ClearDeviceObject(this);
    DXGADAPTER::ReleaseReferenceNoTracking(this);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(2LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"No pAdapter specified, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
