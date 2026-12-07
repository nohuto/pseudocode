/*
 * XREFs of ?ReserveVPRResource@VIDMM_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@EE@Z
 * Callers:
 *     ?ReserveResource@VIDMM_SEGMENT@@UEAAJPEAU_VIDMM_GLOBAL_ALLOC@@EEEW4_VIDMM_PLACEMENT_RESTRICTION@@_K@Z
 * Callees:
 *     ?Allocate@VIDMM_LINEAR_POOL@@QEAAJ_KKE00EEPEAXPEAT_LARGE_INTEGER@@PEAPEAX@Z
 *     ?AttemptToGrowVPRForAllocation@VIDMM_SEGMENT@@QEAAJ_KPEAU_VIDMM_GLOBAL_ALLOC@@EE@Z
 *     ?DefragmentRange@VIDMM_LINEAR_POOL@@QEAAXPEAUVIDMM_DEFRAGMENT_ARGS@@@Z
 *     ?EnsureFlipQueuesSuspendedForMove@VIDMM_GLOBAL@@QEAAXXZ
 *     ?GetMoveableResourceCallback@VIDMM_GLOBAL@@QEAAP6A_NPEAU_VIDMM_GLOBAL_ALLOC@@@ZXZ
 *     ?RollbackPlacementOfPendingResources@VIDMM_LINEAR_POOL@@QEAAX_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P6A_NPEAU_VIDMM_GLOBAL_ALLOC@@PEA_K@Z@Z
 *     ?TrimOfferLists@VIDMM_SEGMENT@@QEAAJU_VIDMM_TRIM_PROCESS_FLAGS@@_K1@Z
 *     memset
 */

__int64 __fastcall VIDMM_SEGMENT::ReserveVPRResource(
        VIDMM_SEGMENT *this,
        struct _VIDMM_GLOBAL_ALLOC *a2,
        char a3,
        char a4)
{
  VIDMM_LINEAR_POOL *v4; // r12
  unsigned __int64 v6; // r15
  __int64 v9; // rsi
  VIDMM_GLOBAL *v10; // rcx
  VIDMM_GLOBAL *v11; // rcx
  bool (__fastcall *v12)(struct _VIDMM_GLOBAL_ALLOC *); // rax
  VIDMM_LINEAR_POOL *v13; // rcx
  int v14; // eax
  __int64 v15; // r10
  VIDMM_GLOBAL *v16; // rcx
  VIDMM_GLOBAL *v17; // rcx
  bool (__fastcall *MoveableResourceCallback)(struct _VIDMM_GLOBAL_ALLOC *); // rax
  VIDMM_LINEAR_POOL *v19; // rcx
  int v20; // eax
  _QWORD v22[22]; // [rsp+60h] [rbp-59h] BYREF
  unsigned __int64 v23; // [rsp+120h] [rbp+67h]
  char v24; // [rsp+120h] [rbp+67h]
  unsigned int v25; // [rsp+128h] [rbp+6Fh]

  v4 = (VIDMM_LINEAR_POOL *)*((_QWORD *)this + 53);
  v6 = *((_QWORD *)this + 52);
  v23 = *((_QWORD *)a2 + 2);
  v25 = *((_DWORD *)a2 + 8);
  LODWORD(v9) = VIDMM_LINEAR_POOL::Allocate(
                  *((VIDMM_LINEAR_POOL **)this + 19),
                  v23,
                  v25,
                  0,
                  v6,
                  v4,
                  a3,
                  a4,
                  a2,
                  (union _LARGE_INTEGER *)a2 + 24,
                  (void **)a2 + 23);
  if ( (int)v9 < 0 )
  {
    VIDMM_SEGMENT::TrimOfferLists(this, 1, v23, *((unsigned int *)a2 + 8));
    LODWORD(v9) = VIDMM_LINEAR_POOL::Allocate(
                    *((VIDMM_LINEAR_POOL **)this + 19),
                    v23,
                    v25,
                    0,
                    v6,
                    v4,
                    a3,
                    a4,
                    a2,
                    (union _LARGE_INTEGER *)a2 + 24,
                    (void **)a2 + 23);
    if ( (int)v9 < 0 )
    {
      v9 = v23;
      if ( v23 + *((_QWORD *)this + 55) < *((_QWORD *)this + 54)
                                        * (unsigned __int64)(unsigned int)dword_1C0076578
                                        / (unsigned int)dword_1C007657C )
      {
        v15 = v6;
        v16 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
        v24 = 0;
        if ( (*(_DWORD *)(344LL * *((unsigned int *)this + 95) + *(_QWORD *)(*((_QWORD *)v16 + 3) + 2808LL) + 16) & 4) != 0 )
        {
          VIDMM_GLOBAL::EnsureFlipQueuesSuspendedForMove(v16);
          memset(v22, 0, 0x78uLL);
          v17 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
          v22[3] = VIDMM_SEGMENT::UpdatePendingResourceReserveCB;
          v22[0] = v6;
          v22[1] = v4;
          LODWORD(v22[2]) = 1;
          MoveableResourceCallback = VIDMM_GLOBAL::GetMoveableResourceCallback(v17);
          v19 = (VIDMM_LINEAR_POOL *)*((_QWORD *)this + 19);
          LODWORD(v22[8]) |= 4u;
          v22[4] = MoveableResourceCallback;
          v22[5] = VIDMM_SEGMENT::IsNonOverlappingResourceCB;
          v22[7] = VIDMM_SEGMENT::GetAlignmentCB;
          VIDMM_LINEAR_POOL::DefragmentRange(v19, (struct VIDMM_DEFRAGMENT_ARGS *)v22);
          v24 = 1;
          LODWORD(v9) = VIDMM_LINEAR_POOL::Allocate(
                          *((VIDMM_LINEAR_POOL **)this + 19),
                          v9,
                          v25,
                          0,
                          v6,
                          v4,
                          a3,
                          a4,
                          a2,
                          (union _LARGE_INTEGER *)a2 + 24,
                          (void **)a2 + 23);
          if ( (int)v9 >= 0 )
          {
            return (unsigned int)v9;
          }
          v15 = v22[9];
        }
        v20 = VIDMM_SEGMENT::AttemptToGrowVPRForAllocation(this, v15, a2, a3, a4);
        v9 = v20;
        if ( v20 < 0 && v24 )
        {
          goto LABEL_13;
        }
      }
      else
      {
        LODWORD(v9) = VIDMM_SEGMENT::AttemptToGrowVPRForAllocation(this, *((_QWORD *)this + 52), a2, a3, a4);
        if ( (int)v9 < 0 )
        {
          v10 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
          if ( (*(_DWORD *)(344LL * *((unsigned int *)this + 95) + *(_QWORD *)(*((_QWORD *)v10 + 3) + 2808LL) + 16) & 4) != 0 )
          {
            VIDMM_GLOBAL::EnsureFlipQueuesSuspendedForMove(v10);
            memset(v22, 0, 0x78uLL);
            v11 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
            v22[3] = VIDMM_SEGMENT::UpdatePendingResourceReserveCB;
            v22[0] = v6;
            v22[1] = v4;
            LODWORD(v22[2]) = 1;
            v12 = VIDMM_GLOBAL::GetMoveableResourceCallback(v11);
            v13 = (VIDMM_LINEAR_POOL *)*((_QWORD *)this + 19);
            LODWORD(v22[8]) |= 4u;
            v22[4] = v12;
            v22[5] = VIDMM_SEGMENT::IsNonOverlappingResourceCB;
            v22[7] = VIDMM_SEGMENT::GetAlignmentCB;
            VIDMM_LINEAR_POOL::DefragmentRange(v13, (struct VIDMM_DEFRAGMENT_ARGS *)v22);
            v14 = VIDMM_LINEAR_POOL::Allocate(
                    *((VIDMM_LINEAR_POOL **)this + 19),
                    v23,
                    v25,
                    0,
                    v6,
                    v4,
                    a3,
                    a4,
                    a2,
                    (union _LARGE_INTEGER *)a2 + 24,
                    (void **)a2 + 23);
            v9 = v14;
            if ( v14 < 0 )
            {
LABEL_13:
              WdLogSingleEntry1(3LL, v9);
              VIDMM_LINEAR_POOL::RollbackPlacementOfPendingResources(
                *((_QWORD **)this + 19),
                v6,
                (unsigned __int64)v4,
                1);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v9;
}
