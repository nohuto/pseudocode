/*
 * XREFs of DxgkIsAdapterCoreSyncAcquired
 * Callers:
 *     DpExcludeAdapterAccess
 *     DpiFdoWaitConnectionChangeComplete
 *     DpiMiracastSendSyncUserModeRequest
 *     DpiPowerArbiterThread
 * Callees:
 *     ?IsCoreResourceExclusiveOwner@DXGADAPTER@@QEBAEXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     DxgkLogInternalTriageEvent
 */

BOOLEAN __fastcall DxgkIsAdapterCoreSyncAcquired(DXGADAPTER *this, int a2)
{
  BOOLEAN v2; // di
  __int64 v5; // rbx

  v2 = 0;
  if ( this )
  {
    if ( a2 == 1 )
    {
      return DXGADAPTER::IsCoreResourceSharedOwner(this);
    }
    if ( a2 != 2 && a2 != 5 )
    {
      v5 = a2;
      WdLogSingleEntry1(2LL, a2);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid synchronization level 0x%I64x",
        v5,
        0LL,
        0LL,
        0LL,
        0LL);
      return v2;
    }
    return DXGADAPTER::IsCoreResourceExclusiveOwner((PERESOURCE *)this);
  }
  WdLogSingleEntry1(2LL, 330LL);
  DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"No pAdapter specified", 330LL, 0LL, 0LL, 0LL, 0LL);
  return 0;
}
