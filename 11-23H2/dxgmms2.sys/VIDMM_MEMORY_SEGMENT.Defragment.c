/*
 * XREFs of ?Defragment@VIDMM_MEMORY_SEGMENT@@UEAAX_K0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DefragmentRange@VIDMM_LINEAR_POOL@@QEAAXPEAUVIDMM_DEFRAGMENT_ARGS@@@Z
 *     ?DirectedIterateAllocatedBlocksInRange@VIDMM_LINEAR_POOL@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P8VIDMM_SEGMENT@@EAAJPEAU_VIDMM_GLOBAL_ALLOC@@PEA_NPEAX@ZPEAV3@4PEAPEAU4@3@Z
 *     ?GetMoveableResourceCallback@VIDMM_GLOBAL@@QEAAP6A_NPEAU_VIDMM_GLOBAL_ALLOC@@@ZXZ
 *     ?MoveDisplayingResource@VIDMM_MEMORY_SEGMENT@@QEAA_K_K0PEBUVIDMM_DISPLAYING_BLOCK@@@Z
 *     ?PatchGapsWithFreeBlocks@VIDMM_LINEAR_POOL@@QEAAX_K0@Z
 *     ?RollbackPlacementOfPendingResources@VIDMM_LINEAR_POOL@@QEAAX_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P6A_NPEAU_VIDMM_GLOBAL_ALLOC@@PEA_K@Z@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

void __fastcall VIDMM_MEMORY_SEGMENT::Defragment(VIDMM_MEMORY_SEGMENT *this, __int64 a2, unsigned __int64 a3)
{
  VIDMM_GLOBAL *v6; // rcx
  unsigned __int64 v7; // rsi
  __int64 v8; // r9
  VIDMM_LINEAR_POOL *v9; // rcx
  int v10; // eax
  LONGLONG v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD v15[16]; // [rsp+50h] [rbp-39h] BYREF
  char v16; // [rsp+F0h] [rbp+67h] BYREF
  __int64 v17; // [rsp+F8h] [rbp+6Fh] BYREF

  memset(v15, 0, 0x78uLL);
  v6 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
  v15[3] = VIDMM_SEGMENT::UpdatePendingResourceReserveCB;
  v15[4] = VIDMM_GLOBAL::GetMoveableResourceCallback(v6);
  v7 = a2;
  v15[5] = VIDMM_SEGMENT::IsNonOverlappingResourceCB;
  v15[6] = VIDMM_SEGMENT::IsDisplayingResourceCB;
  v15[7] = VIDMM_SEGMENT::GetAlignmentCB;
  LODWORD(v15[8]) = LODWORD(v15[8]) ^ (LOBYTE(v15[8]) ^ (unsigned __int8)(*(_DWORD *)(v8 + 7056) >> 17)) & 2 | 1;
  if ( a2 != a3 )
  {
    while ( 1 )
    {
      v9 = (VIDMM_LINEAR_POOL *)*((_QWORD *)this + 19);
      v16 = 0;
      v15[0] = v7;
      v15[1] = a3;
      VIDMM_LINEAR_POOL::DefragmentRange(v9, (struct VIDMM_DEFRAGMENT_ARGS *)v15);
      if ( *((_BYTE *)this + 472) )
      {
        v10 = VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
                *((_QWORD *)this + 19),
                v7,
                v15[1],
                0,
                (__int64 (__fastcall *)(__int64, unsigned __int64, __int64, __int64))VIDMM_SEGMENT::MoveOneResource,
                (__int64)this,
                0LL,
                &v17,
                (__int64)&v16);
        *((_BYTE *)this + 472) = 0;
        if ( v10 < 0 )
        {
          break;
        }
      }
      v7 = v15[10];
      if ( v15[11] )
      {
        v11 = VIDMM_MEMORY_SEGMENT::MoveDisplayingResource(
                (struct VIDMM_GLOBAL **)this,
                a2,
                a3,
                (union _LARGE_INTEGER *)&v15[11]);
        v15[11] = 0LL;
        v7 = v11;
      }
      if ( v7 == a3 )
      {
        goto LABEL_9;
      }
    }
    v12 = v10;
    WdLogSingleEntry1(1LL, v10);
    DxgkLogInternalTriageEvent(
      v13,
      0x40000LL,
      v14,
      (__int64)L"Move paging failed in defrag commit, Status: 0x%I64p",
      v12,
      0LL,
      0LL,
      0LL);
    VIDMM_LINEAR_POOL::RollbackPlacementOfPendingResources(*((_QWORD **)this + 19), v7, a3, 0);
  }
LABEL_9:
  VIDMM_LINEAR_POOL::PatchGapsWithFreeBlocks(*((VIDMM_LINEAR_POOL **)this + 19), 0LL, *((_QWORD *)this + 6));
}
