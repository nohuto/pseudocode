/*
 * XREFs of ?RemoveCommitment@VIDMM_PROCESS@@QEAAXPEAU_VIDMM_DEVICE_COMMITMENT_INFO@@KPEAVVIDMM_SEGMENT@@EPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?RemoveCommitment@VIDMM_DEVICE@@QEAAXPEAUVIDMM_ALLOC@@_N@Z
 * Callees:
 *     ?GetPriorityClass@VIDMM_SEGMENT@@SA?AW4_VIDMM_ALLOCATION_PRIORITY_CLASS@@K@Z
 *     McTemplateK0xxpqhu_EtwWriteTransfer
 */

void __fastcall VIDMM_PROCESS::RemoveCommitment(
        VIDMM_PROCESS *this,
        struct _VIDMM_DEVICE_COMMITMENT_INFO *a2,
        unsigned int a3,
        struct VIDMM_SEGMENT *a4,
        unsigned __int8 a5,
        struct _VIDMM_GLOBAL_ALLOC *a6)
{
  __int64 v9; // rsi
  __int64 v10; // r12
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rax
  unsigned __int8 v14; // si
  _QWORD *v15; // rbp
  __int64 *v16; // r14
  __int64 v17; // rbp
  _QWORD *v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // rdx
  __int64 v21; // rax
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  __int64 PriorityClass; // r8

  v9 = a3;
  v10 = *((_QWORD *)a6 + 2);
  if ( g_IsInternalReleaseOrDbg )
  {
    v23 = (_QWORD *)WdLogNewEntry5_WdTrace();
    v23[3] = this;
    v23[4] = v9;
    v23[5] = a4;
    v23[6] = a5;
    v23[7] = v10;
  }
  v11 = 8 * v9;
  v12 = *(_QWORD *)(8 * v9 + *((_QWORD *)this + 2));
  if ( v12 )
  {
    v13 = *(_QWORD *)(v12 + 16) + 184LL * *((unsigned int *)a4 + 5);
  }
  else
  {
    v13 = 0LL;
  }
  *(_QWORD *)(v13 + 16) -= v10;
  --*(_DWORD *)(v13 + 56);
  if ( !a5 )
  {
    goto LABEL_6;
  }
  --*(_DWORD *)(v13 + 8);
  v18 = (_QWORD *)((char *)a2 + 16);
  v19 = *((_QWORD *)a2 + 2);
  if ( *(struct _VIDMM_DEVICE_COMMITMENT_INFO **)(v19 + 8) != (struct _VIDMM_DEVICE_COMMITMENT_INFO *)((char *)a2 + 16) )
  {
    goto LABEL_22;
  }
  v20 = (_QWORD *)*((_QWORD *)a2 + 3);
  if ( (_QWORD *)*v20 != v18 )
  {
    goto LABEL_22;
  }
  *v20 = v19;
  *(_QWORD *)(v19 + 8) = v20;
  *v18 = 0LL;
  *((_QWORD *)a2 + 3) = 0LL;
  if ( *(_DWORD *)(v13 + 8) )
  {
LABEL_6:
    v14 = 0;
  }
  else
  {
    v14 = 1;
  }
  v15 = (_QWORD *)(v13 + 24);
  if ( g_IsInternalReleaseOrDbg )
  {
    v24 = (_QWORD *)WdLogNewEntry5_WdTrace();
    v24[3] = v15;
    v24[4] = a4;
    v24[5] = v14;
    v24[6] = v10;
  }
  if ( v14 )
  {
    v21 = *v15;
    if ( *(_QWORD **)(*v15 + 8LL) == v15 )
    {
      v22 = (_QWORD *)v15[1];
      if ( (_QWORD *)*v22 == v15 )
      {
        *v22 = v21;
        *(_QWORD *)(v21 + 8) = v22;
        *v15 = 0LL;
        v15[1] = 0LL;
        goto LABEL_10;
      }
    }
LABEL_22:
    __fastfail(3u);
  }
LABEL_10:
  v16 = *(__int64 **)(v11 + *((_QWORD *)this + 2));
  v17 = v16[6] + 296LL * (*((_DWORD *)a6 + 17) & 0x3F);
  _InterlockedExchangeAdd64((volatile signed __int64 *)(v17 + 8LL * *((int *)a4 + 119) + 200), -v10);
  if ( (byte_1C0076A41 & 0x10) != 0 )
  {
    McTemplateK0xxpqhu_EtwWriteTransfer(v16[5], &EventVidMmProcessCommitmentChange, *v16);
  }
  if ( (*((_DWORD *)a4 + 20) & 0x1001) != 0 && (*((_DWORD *)a6 + 17) & 0x400) == 0 )
  {
    PriorityClass = (int)VIDMM_SEGMENT::GetPriorityClass(*((_DWORD *)a6 + 104));
    *(_QWORD *)(v17 + 8 * PriorityClass + 256) -= v10;
    if ( (byte_1C0076A41 & 0x10) != 0 )
    {
      McTemplateK0xxpqhu_EtwWriteTransfer(
        *((_WORD *)a6 + 34) & 0x3F,
        &EventVidMmProcessDemotedCommitmentChange,
        PriorityClass);
    }
  }
}
