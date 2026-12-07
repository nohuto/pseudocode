/*
 * XREFs of ?VerifyTransfer@VIDMM_MEMORY_SEGMENT@@UEAAX_K0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DirectedIterateAllocatedBlocksInRange@VIDMM_LINEAR_POOL@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P8VIDMM_SEGMENT@@EAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEA_NPEAX@ZPEAV3@4PEAPEAU4@3@Z
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 */

void __fastcall VIDMM_MEMORY_SEGMENT::VerifyTransfer(
        VIDMM_MEMORY_SEGMENT *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  char v6; // [rsp+60h] [rbp+8h] BYREF
  __int64 v7; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0;
  VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
    *((_QWORD *)this + 19),
    a2,
    a3,
    0,
    (__int64 (__fastcall *)(__int64, unsigned __int64, __int64, __int64))VIDMM_SEGMENT::SaveResourceCB,
    (__int64)this,
    0LL,
    &v7,
    (__int64)&v6);
  VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*((VIDMM_GLOBAL **)this + 1), *((_DWORD *)this + 95));
  VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
    *((_QWORD *)this + 19),
    a2,
    a3,
    0,
    (__int64 (__fastcall *)(__int64, unsigned __int64, __int64, __int64))VIDMM_SEGMENT::RestoreResourceCB,
    (__int64)this,
    0LL,
    &v7,
    (__int64)&v6);
  VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(*((VIDMM_GLOBAL **)this + 1), *((_DWORD *)this + 95));
}
