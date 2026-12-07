/*
 * XREFs of ?UncommitVirtualAddressRangeSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@@Z
 * Callers:
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?UncommitVirtualAddressRange@VIDMM_GLOBAL@@QEAAJPEAVCVirtualAddressAllocator@@PEAUVIDMM_MAPPED_VA_RANGE@@EPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCKEXCLUSIVE@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AddVaRangeToVadRangeList@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_VAD@@IPEAPEAU_LIST_ENTRY@@PEAUVIDMM_MAPPED_VA_RANGE@@@Z
 *     ?ReleaseVaRangeReference@VIDMM_MAPPED_VA_RANGE@@QEAAJXZ
 *     ?RemovePendingOperationFromVad@CVirtualAddressAllocator@@QEAAXPEAUVIDMM_VAD_PENDING_OPERATION@@@Z
 *     ?UncommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@PEAPEAUVIDMM_ALLOC@@E@Z
 *     CleanupVaRangeReference
 *     DxgkLogInternalTriageEvent
 *     Feature_3828576571__private_IsEnabledDeviceUsage
 *     Feature_Servicing_VARangeHoldReference__private_IsEnabledDeviceUsage
 */

__int64 __fastcall VIDMM_GLOBAL::UncommitVirtualAddressRangeSystemCommand(
        VIDMM_GLOBAL *this,
        struct _VIDMM_SYSTEM_COMMAND *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v7; // rbx
  CVirtualAddressAllocator *v8; // rcx
  int v9; // esi
  __int64 v10; // rbx
  struct _KTHREAD **v11; // rdi
  _BYTE v12[32]; // [rsp+50h] [rbp-28h] BYREF
  struct VIDMM_ALLOC *v13; // [rsp+80h] [rbp+8h] BYREF

  v13 = this;
  v2 = *((_QWORD *)a2 + 7);
  if ( v2 )
  {
    if ( !**(_QWORD **)(v2 + 16) )
    {
      WdLogSingleEntry1(1LL, 22745LL);
      DxgkLogInternalTriageEvent(
        v4,
        0x40000LL,
        v5,
        (__int64)L"VAD was destroyed before executing UncommitVirtualAddressRange command",
        22745LL,
        0LL,
        0LL,
        0LL);
      return 0LL;
    }
    v7 = *((_QWORD *)a2 + 5);
    DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)(v7 + 56));
    CVirtualAddressAllocator::RemovePendingOperationFromVad(v8, (struct VIDMM_VAD_PENDING_OPERATION *)v2);
    *(_QWORD *)(v7 + 64) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)(v7 + 56), 0);
    KeLeaveCriticalRegion();
    operator delete(*((void **)a2 + 7));
  }
  v13 = 0LL;
  v9 = CVirtualAddressAllocator::UncommitVirtualAddressRange(
         *((CVirtualAddressAllocator **)a2 + 5),
         *((struct VIDMM_MAPPED_VA_RANGE **)a2 + 6),
         &v13,
         1u);
  if ( (unsigned int)Feature_3828576571__private_IsEnabledDeviceUsage() )
  {
    v10 = *((_QWORD *)a2 + 6);
    if ( (*(_DWORD *)(v10 + 64) & 0x4000) != 0 )
    {
      v11 = (struct _KTHREAD **)*((_QWORD *)a2 + 5);
      DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v12, v11 + 7);
      if ( v9 >= 0 )
      {
        v9 = CVirtualAddressAllocator::AddVaRangeToVadRangeList(
               (CVirtualAddressAllocator *)v11,
               *(struct VIDMM_VAD **)v10,
               (*(_DWORD *)(v10 + 64) >> 4) & 0x3F,
               0LL,
               (struct VIDMM_MAPPED_VA_RANGE *)v10);
        if ( (unsigned int)Feature_Servicing_VARangeHoldReference__private_IsEnabledDeviceUsage() )
        {
          if ( v9 < 0 )
          {
            VIDMM_MAPPED_VA_RANGE::ReleaseVaRangeReference((VIDMM_MAPPED_VA_RANGE *)v10);
          }
        }
      }
      CleanupVaRangeReference((VIDMM_MAPPED_VA_RANGE *)v10);
      DXGAUTOPUSHLOCKEXCLUSIVE::~DXGAUTOPUSHLOCKEXCLUSIVE((DXGAUTOPUSHLOCKEXCLUSIVE *)v12);
    }
  }
  return (unsigned int)v9;
}
