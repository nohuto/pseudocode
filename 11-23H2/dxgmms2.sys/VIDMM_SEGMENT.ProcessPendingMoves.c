/*
 * XREFs of ?ProcessPendingMoves@VIDMM_SEGMENT@@QEAAXXZ
 * Callers:
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 * Callees:
 *     ?CheckFreeVPRReserve@VIDMM_SEGMENT@@QEAA_NPEAU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?DdiSetVideoProtectedRegion@ADAPTER_RENDER@@QEAAJPEBU_DXGKARG_SETVIDEOPROTECTEDREGION@@@Z
 *     ?DirectedIterateAllocatedBlocksInRange@VIDMM_LINEAR_POOL@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P8VIDMM_SEGMENT@@EAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEA_NPEAX@ZPEAV3@4PEAPEAU4@3@Z
 *     ?DriverId@VIDMM_SEGMENT@@QEAAKXZ
 *     ?EvictAllReclaimedAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 *     ?GetNumWorkItems@DXG_DEFERRED_WORK_QUEUE@@QEAAJXZ
 *     ?SetVPRPaging@VIDMM_GLOBAL@@QEAAX_N@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqqxxp_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_SEGMENT::ProcessPendingMoves(VIDMM_SEGMENT *this)
{
  unsigned __int64 v2; // rsi
  int v3; // eax
  __int64 v4; // r8
  __int64 v5; // rdx
  VIDMM_GLOBAL *v6; // rcx
  bool v7; // r14
  unsigned __int64 v8; // r15
  int v9; // edi
  __int64 v10; // rcx
  unsigned __int64 v11; // r8
  UINT v12; // eax
  __int64 v13; // rcx
  SIZE_T v14; // rdx
  SIZE_T v15; // rax
  SIZE_T v16; // r8
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  _BYTE v23[8]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v24; // [rsp+60h] [rbp-11h] BYREF
  unsigned __int64 v25; // [rsp+68h] [rbp-9h] BYREF
  struct _DXGKARG_SETVIDEOPROTECTEDREGION v26; // [rsp+70h] [rbp-1h] BYREF

  if ( !*((_BYTE *)this + 472) )
  {
    return;
  }
  *((_BYTE *)this + 472) = 0;
  v23[0] = 0;
  v24 = 0LL;
  if ( *((_QWORD *)this + 54) )
  {
    v2 = *((_QWORD *)this + 52);
  }
  else
  {
    v2 = *((_QWORD *)this + 6);
  }
  v3 = VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
         *((_QWORD *)this + 19),
         0LL,
         v2,
         1,
         (__int64 (__fastcall *)(__int64, unsigned __int64, __int64, __int64))VIDMM_SEGMENT::MoveOneResource,
         (__int64)this,
         0LL,
         &v24,
         (__int64)v23);
  if ( v3 < 0 )
  {
    v4 = v3;
LABEL_28:
    WdLogSingleEntry3(3LL, v24, v4, v23[0]);
    return;
  }
  if ( !*((_QWORD *)this + 54) )
  {
    return;
  }
  v5 = *((unsigned int *)this + 95);
  v6 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
  v7 = (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 3) + 2808LL) + 344 * v5 + 16) & 8) != 0;
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)v6 + 3) + 2808LL) + 344 * v5 + 16) & 8) != 0 )
  {
    VIDMM_GLOBAL::FlushPagingBufferInternal(v6, v5, 0, 0LL, 0LL, 0, 0);
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*((VIDMM_GLOBAL **)this + 1), *((_DWORD *)this + 95));
    VIDMM_GLOBAL::SetVPRPaging(*((VIDMM_GLOBAL **)this + 1), 1);
  }
  v8 = *((_QWORD *)this + 53);
  v9 = VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
         *((_QWORD *)this + 19),
         v2,
         v8,
         1,
         (__int64 (__fastcall *)(__int64, unsigned __int64, __int64, __int64))VIDMM_SEGMENT::MoveOneResource,
         (__int64)this,
         0LL,
         &v24,
         (__int64)v23);
  if ( v7 )
  {
    VIDMM_GLOBAL::FlushPagingBufferInternal(*((VIDMM_GLOBAL **)this + 1), *((_DWORD *)this + 95), 0, 0LL, 0LL, 0, 1u);
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*((VIDMM_GLOBAL **)this + 1), *((_DWORD *)this + 95));
    VIDMM_GLOBAL::SetVPRPaging(*((VIDMM_GLOBAL **)this + 1), 0);
  }
  v10 = *((_QWORD *)this + 19);
  v25 = 0LL;
  if ( (unsigned int)VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
                       v10,
                       v2,
                       v8,
                       0,
                       (__int64 (__fastcall *)(__int64, unsigned __int64, __int64, __int64))VIDMM_SEGMENT::CheckLowestAddress,
                       (__int64)this,
                       (__int64)&v25,
                       &v24,
                       (__int64)v23) != -1073741823 )
  {
    WdLogSingleEntry1(1LL, 6225LL);
    DxgkLogInternalTriageEvent(
      v21,
      0x40000LL,
      v22,
      (__int64)L"No allocations detected in VPR during pending move",
      6225LL,
      0LL,
      0LL,
      0LL);
LABEL_26:
    if ( v9 >= 0 )
    {
      return;
    }
    goto LABEL_27;
  }
  v11 = *((_QWORD *)this + 52);
  v25 &= ~*((_QWORD *)this + 50);
  if ( v25 <= v11 )
  {
    goto LABEL_26;
  }
  v26.PhysicalAdapterIndex = *((_DWORD *)this + 95);
  *(_QWORD *)&v26.VprIndex = 0LL;
  v12 = VIDMM_SEGMENT::DriverId(this);
  v13 = *((_QWORD *)this + 1);
  v26.SegmentIndex = v12;
  v26.CurrentSize = *((_QWORD *)this + 54);
  v15 = *((_QWORD *)this + 53) - v14;
  v26.CurrentStartOffset = v16;
  v26.NewSize = v15;
  *((_QWORD *)this + 54) = v15;
  v26.NewStartOffset = v14;
  *((_QWORD *)this + 52) = v14;
  if ( (unsigned int)DXG_DEFERRED_WORK_QUEUE::GetNumWorkItems((PULONG_PTR)(v13 + 41136)) )
  {
    if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v17, &EventPerformanceWarning, v18, 24);
    }
    KeWaitForSingleObject((PVOID)(*((_QWORD *)this + 1) + 41184LL), Executive, 0, 0, 0LL);
  }
  VIDMM_GLOBAL::EvictAllReclaimedAllocation(*((VIDMM_GLOBAL **)this + 1), 0LL);
  VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*((VIDMM_GLOBAL **)this + 1), *((_DWORD *)this + 95));
  VIDMM_SEGMENT::CheckFreeVPRReserve(this, &v26);
  if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
  {
    McTemplateK0qqqxxp_EtwWriteTransfer(
      *(_QWORD *)(*((_QWORD *)this + 1) + 24LL),
      v19,
      v20,
      v26.PhysicalAdapterIndex,
      v26.SegmentIndex,
      v26.VprIndex,
      v26.NewStartOffset,
      v26.NewSize,
      *(_QWORD *)(*((_QWORD *)this + 1) + 24LL));
  }
  v9 = ADAPTER_RENDER::DdiSetVideoProtectedRegion(
         *(ADAPTER_RENDER **)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 2928LL),
         (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v26);
  if ( v9 < 0 )
  {
    if ( g_IsInternalRelease )
    {
      g_DxgMmsBugcheckExportIndex = 1;
      WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    }
LABEL_27:
    v4 = v9;
    goto LABEL_28;
  }
}
