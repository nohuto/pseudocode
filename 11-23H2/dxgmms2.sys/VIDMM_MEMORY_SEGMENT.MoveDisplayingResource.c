/*
 * XREFs of ?MoveDisplayingResource@VIDMM_MEMORY_SEGMENT@@QEAA_K_K0PEBUVIDMM_DISPLAYING_BLOCK@@@Z
 * Callers:
 *     ?Defragment@VIDMM_MEMORY_SEGMENT@@UEAAX_K0@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DirectedIterateAllocatedBlocksInRange@VIDMM_LINEAR_POOL@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P8VIDMM_SEGMENT@@EAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEA_NPEAX@ZPEAV3@4PEAPEAU4@3@Z
 *     ?FindTemporarySegmentLocationForResource@VIDMM_LINEAR_POOL@@QEAAJPEBUVIDMM_FIND_TEMPORARY_LOCATION_ARGS@@_NPEA_K2@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SuspendSchedulerDeviceForMove@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?UpdateVirtualAddressForNewResourceLocation@VIDMM_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmiMoveAndFlipDisplayingAllocation@@YAXPEAVVIDMM_GLOBAL@@PEAU_VIDMM_GLOBAL_ALLOC@@_K2@Z
 *     DxgkLogInternalTriageEvent
 */

LONGLONG __fastcall VIDMM_MEMORY_SEGMENT::MoveDisplayingResource(
        struct VIDMM_GLOBAL **this,
        __int64 a2,
        __int64 a3,
        union _LARGE_INTEGER *a4)
{
  LONGLONG QuadPart; // rbx
  union _LARGE_INTEGER v6; // r14
  LONGLONG v9; // r14
  DXGFASTMUTEX *v10; // r12
  VIDMM_GLOBAL *v11; // rcx
  __int64 v12; // r8
  union _LARGE_INTEGER *v13; // rsi
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned __int64 v18; // r12
  union _LARGE_INTEGER v19; // r14
  unsigned __int64 v21; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-21h] BYREF
  _QWORD v23[5]; // [rsp+60h] [rbp-19h] BYREF
  union _LARGE_INTEGER v24; // [rsp+88h] [rbp+Fh]
  LONGLONG v25; // [rsp+90h] [rbp+17h]
  __int64 v26; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v27; // [rsp+E8h] [rbp+6Fh]
  char v28; // [rsp+F8h] [rbp+7Fh] BYREF

  v27 = a2;
  QuadPart = a4->QuadPart;
  v6 = a4[1];
  v28 = 0;
  v9 = *(_QWORD *)(QuadPart + 16) + v6.QuadPart;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(QuadPart + 520), 0);
  v10 = (DXGFASTMUTEX *)(QuadPart + 296);
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(QuadPart + 296));
  VIDMM_GLOBAL::SuspendSchedulerDeviceForMove(v11, (struct _VIDMM_GLOBAL_ALLOC *)QuadPart);
  if ( !LOBYTE(a4[3].LowPart) && (*((_DWORD *)this[1] + 1764) & 0x40000) == 0 )
  {
    v13 = a4 + 2;
    WdLogSingleEntry2(4LL, a4[1].QuadPart, a4[2].QuadPart);
    VidMmiMoveAndFlipDisplayingAllocation(this[1], (struct _VIDMM_GLOBAL_ALLOC *)QuadPart, a4[1], a4[2]);
LABEL_14:
    **(union _LARGE_INTEGER **)(QuadPart + 136) = *v13;
    *(union _LARGE_INTEGER *)(QuadPart + 128) = *v13;
    *(_QWORD *)(*(_QWORD *)(QuadPart + 552) + 32LL) = (char *)this[3] + v13->QuadPart;
    v9 = v13->QuadPart + *(_QWORD *)(QuadPart + 16);
    VIDMM_SEGMENT::UpdateVirtualAddressForNewResourceLocation((VIDMM_SEGMENT *)this, (VIDMM_SEGMENT **)QuadPart);
    goto LABEL_15;
  }
  v14 = *(_QWORD *)(QuadPart + 16);
  LOBYTE(v12) = 1;
  v23[0] = v27;
  v23[3] = *(unsigned int *)(QuadPart + 32);
  v23[4] = VidMmiIsSaveableResource;
  v23[1] = a3;
  v13 = a4 + 2;
  v24 = a4[2];
  v25 = v14 + v24.QuadPart;
  LOBYTE(v26) = 0;
  v21 = 0LL;
  v22 = 0LL;
  v23[2] = v14;
  if ( (int)VIDMM_LINEAR_POOL::FindTemporarySegmentLocationForResource(
              this[19],
              (const struct VIDMM_FIND_TEMPORARY_LOCATION_ARGS *)v23,
              v12,
              &v21,
              &v22) >= 0 )
  {
    v19.QuadPart = v21;
    v18 = v22;
    goto LABEL_11;
  }
  if ( g_IsInternalReleaseOrDbg )
  {
    WdLogNewEntry5_WdTrace(v15);
  }
  if ( (int)VIDMM_LINEAR_POOL::FindTemporarySegmentLocationForResource(
              this[19],
              (const struct VIDMM_FIND_TEMPORARY_LOCATION_ARGS *)v23,
              0LL,
              &v21,
              &v22) >= 0 )
  {
    v18 = v22;
    v19.QuadPart = v21;
    VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
      (__int64)this[19],
      v21,
      v22,
      0,
      (__int64 (__fastcall *)(__int64, unsigned __int64, __int64, __int64))VIDMM_SEGMENT::SaveResourceCB,
      (__int64)this,
      0LL,
      &v26,
      (__int64)&v28);
    LOBYTE(v26) = 1;
LABEL_11:
    WdLogSingleEntry3(4LL, a4[1].QuadPart, v19.QuadPart, v13->QuadPart);
    VidMmiMoveAndFlipDisplayingAllocation(this[1], (struct _VIDMM_GLOBAL_ALLOC *)QuadPart, a4[1], v19);
    VidMmiMoveAndFlipDisplayingAllocation(this[1], (struct _VIDMM_GLOBAL_ALLOC *)QuadPart, v19, *v13);
    if ( (_BYTE)v26 )
    {
      VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
        (__int64)this[19],
        v19.QuadPart,
        v18,
        0,
        (__int64 (__fastcall *)(__int64, unsigned __int64, __int64, __int64))VIDMM_SEGMENT::RestoreResourceCB,
        (__int64)this,
        0LL,
        &v26,
        (__int64)&v28);
    }
    v10 = (DXGFASTMUTEX *)(QuadPart + 296);
    goto LABEL_14;
  }
  _InterlockedIncrement(&dword_1C00768E8);
  WdLogSingleEntry1(6LL, 2978LL);
  DxgkLogInternalTriageEvent(
    v16,
    262145LL,
    v17,
    (__int64)L"Unable to find a contiguous region in memory as a temporary location for displaying resource.",
    2978LL,
    0LL,
    0LL,
    0LL);
LABEL_15:
  ExReleasePushLockExclusiveEx((PULONG_PTR)(QuadPart + 520), 0);
  KeLeaveCriticalRegion();
  DXGFASTMUTEX::Release(v10);
  return v9;
}
