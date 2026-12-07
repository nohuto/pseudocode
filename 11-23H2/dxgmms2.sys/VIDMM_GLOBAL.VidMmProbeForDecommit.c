/*
 * XREFs of ?VidMmProbeForDecommit@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PROCESS@@PEAUDXGDECOMMITITERATOR@@T_D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS@@@Z
 * Callers:
 *     ?VidMmProbeForDecommit@@YAJPEAVVIDMM_GLOBAL@@PEAVDXGPROCESS@@PEAUDXGDECOMMITITERATOR@@T_D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS@@@Z
 * Callees:
 *     ??0DXGAUTOPUSHLOCK@@QEAA@QEAVDXGPUSHLOCK@@_N@Z
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?IsAllocationDecommitCandidate@VIDMM_GLOBAL@@QEAA_NPEAU_VIDMM_GLOBAL_ALLOC@@_N@Z
 *     ?Release@DXGAUTOPUSHLOCK@@QEAAXXZ
 */

__int64 __fastcall VIDMM_GLOBAL::VidMmProbeForDecommit(
        VIDMM_GLOBAL *this,
        struct VIDMM_PROCESS *a2,
        struct DXGDECOMMITITERATOR *a3,
        union _D3DKMT_TRIMPROCESSCOMMITMENT_FLAGS a4)
{
  unsigned int v8; // esi
  __int64 v9; // rax
  __int64 v10; // r13
  UINT v11; // ebx
  __int64 v12; // rcx
  __int64 *v14; // rax
  _BYTE v15[8]; // [rsp+20h] [rbp-38h] BYREF
  PULONG_PTR PushLock; // [rsp+28h] [rbp-30h]
  int v17; // [rsp+30h] [rbp-28h]

  v8 = 0;
  DXGAUTOPUSHLOCK::DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v15, (struct _KTHREAD **)this + 5134, 0);
  DXGPUSHLOCK::AcquireShared(PushLock);
  v9 = *((_QWORD *)this + 3);
  v17 = 1;
  v10 = *(_QWORD *)(*((_QWORD *)a2 + 2) + 8LL * *(unsigned int *)(v9 + 240));
  if ( v10 )
  {
    DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)this + 4997);
    v11 = a4.Value >> 1;
    v12 = *(_QWORD *)(v10 + 424);
    *((_QWORD *)a3 + 3) = v12;
    *(_QWORD *)a3 = *(_QWORD *)(v10 + 520);
    if ( (v11 & 1) != 0 )
    {
LABEL_3:
      v8 = -1071775484;
    }
    else
    {
      while ( v12 != v10 + 424 )
      {
        if ( VIDMM_GLOBAL::IsAllocationDecommitCandidate(this, (struct _VIDMM_GLOBAL_ALLOC *)(v12 - 456), v11 & 1) )
        {
          goto LABEL_3;
        }
        v14 = (__int64 *)*((_QWORD *)a3 + 3);
        v12 = *v14;
        *((_QWORD *)a3 + 3) = *v14;
      }
    }
    *((_QWORD *)this + 4998) = 0LL;
    ExReleasePushLockExclusiveEx((PULONG_PTR)this + 4997, 0);
    KeLeaveCriticalRegion();
  }
  DXGAUTOPUSHLOCK::Release((DXGAUTOPUSHLOCK *)v15);
  return v8;
}
