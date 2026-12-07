/*
 * XREFs of DxgkStartDisplayCalloutBatch
 * Callers:
 *     DxgkQueryConnectionChanges
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGSYNCOBJECTMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkStartDisplayCalloutBatch(__int64 a1)
{
  __int64 v1; // rbx
  bool v2; // zf
  unsigned int v3; // edi
  _BYTE v5[24]; // [rsp+50h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 2920);
  if ( !DXGADAPTER::IsCoreResourceSharedOwner(*(DXGADAPTER **)(v1 + 16)) )
  {
    WdLogSingleEntry1(1LL, 8762LL);
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"IsCoreResourceSharedOwner()", 8762LL, 0LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v5, (struct DXGFASTMUTEX *const)(v1 + 536), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v5);
  if ( *(_BYTE *)(v1 + 584) )
  {
    v3 = -1073741811;
    WdLogSingleEntry2(2LL, *(_QWORD *)(v1 + 16), -1073741811LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Multiple display callout batches have been started on adapter 0x%I64x, returning 0x%I64x.",
      *(_QWORD *)(v1 + 16),
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    DXGSYNCOBJECTMUTEX::~DXGSYNCOBJECTMUTEX((DXGSYNCOBJECTMUTEX *)v5);
  }
  else
  {
    v2 = v5[8] == 0;
    *(_BYTE *)(v1 + 584) = 1;
    if ( !v2 )
    {
      DXGAUTOMUTEX::Release((DXGAUTOMUTEX *)v5);
    }
    return 0;
  }
  return v3;
}
