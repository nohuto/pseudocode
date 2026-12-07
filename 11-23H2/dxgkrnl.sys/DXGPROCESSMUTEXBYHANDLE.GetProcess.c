/*
 * XREFs of ?GetProcess@DXGPROCESSMUTEXBYHANDLE@@QEAAPEAVDXGPROCESS@@XZ
 * Callers:
 *     ?DxgEscapeEvict@@YAJPEAU_D3DKMT_VIDMM_ESCAPE@@@Z
 *     ?DxgEscapeSuspendResumeProcess@@YAJPEAU_D3DKMT_ESCAPE@@PEAXPEAVDXGADAPTER@@1_N3@Z
 *     DxgkChangeVideoMemoryReservationInternal
 *     DxgkGetProcessDeviceRemovalSupport
 *     DxgkGetProcessSchedulingPriorityBand
 *     DxgkGetProcessSchedulingPriorityClass
 *     DxgkQueryProcessOfferInfo
 *     DxgkQueryStatisticsInternal
 *     DxgkQueryVideoMemoryInfo
 *     DxgkQueryVidPnExclusiveOwnership
 *     DxgkReleaseProcessVidPnSourceOwners
 *     DxgkSetProcessSchedulingPriorityBand
 *     DxgkSetProcessSchedulingPriorityClass
 *     DxgkTrimProcessCommitment
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

struct DXGPROCESS *__fastcall DXGPROCESSMUTEXBYHANDLE::GetProcess(DXGPROCESSMUTEXBYHANDLE *this)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8

  if ( !*((_BYTE *)this + 28) )
  {
    WdLogSingleEntry1(1LL, 1820LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v4, v3, v5, 0LL, 2, -1, L"m_Acquired != FALSE", 28, 0, 0, 0, 0);
      }
    }
  }
  if ( !*((_QWORD *)this + 2) )
  {
    WdLogSingleEntry1(1LL, 1821LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v7, v6, v8, 0LL, 2, -1, L"m_pProcess != NULL", 29, 0, 0, 0, 0);
      }
    }
  }
  return (struct DXGPROCESS *)*((_QWORD *)this + 2);
}
