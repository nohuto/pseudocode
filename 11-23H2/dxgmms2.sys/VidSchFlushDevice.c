/*
 * XREFs of VidSchFlushDevice
 * Callers:
 *     ?FlushPendingAllocationAccess@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@PEAUVIDMM_ALLOC@@E@Z
 *     ?OfferOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_D3DKMT_OFFER_PRIORITY@@U_D3DKMT_OFFER_FLAGS@@@Z
 *     ?TerminateOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@IU_D3DDDICB_DESTROYALLOCATION2FLAGS@@PEAVDXGTERMINATIONTRACKER@@@Z
 *     ?WaitOnAllocForceSync@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     VidSchSuspendAdapter
 *     VidSchTerminateDevice
 * Callees:
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_DEVICE@@@@YAJPEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ?EnsureSchedulable@VIDMM_DEVICE@@QEAAX_N@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 *     VidSchiClearFlipDevice
 *     VidSchiInterlockedReadUlong
 *     VidSchiWaitFlushCompletion
 *     VidSchMarkDeviceAsError
 *     VidSchSuspendResumeDevice
 */

__int64 __fastcall VidSchFlushDevice(__int64 a1, int *a2, unsigned int a3, __int64 a4)
{
  int v4; // ebx
  __int64 v5; // r15
  int v8; // esi
  __int64 v9; // r14
  __int64 v10; // rax
  VIDMM_DEVICE *v11; // rcx
  _DWORD *v12; // rcx
  __int64 result; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  char v16[8]; // [rsp+28h] [rbp-99h]
  _QWORD v17[20]; // [rsp+58h] [rbp-69h] BYREF
  char v18; // [rsp+140h] [rbp+7Fh]

  v18 = a4;
  v4 = 0;
  v5 = a3;
  if ( a1 && a2 )
  {
    v8 = *a2;
    if ( *a2 == 13 )
    {
      *(_DWORD *)(a1 + 1704) = 1;
      VidSchSuspendResumeDevice((struct _VIDSCH_DEVICE *)a1, 1, 0, 0);
      VidSchMarkDeviceAsError(a1, 0xEu, 0LL);
      VidSchSuspendResumeDevice((struct _VIDSCH_DEVICE *)a1, 0, 0, 0);
    }
    v9 = *(_QWORD *)(a1 + 32);
    VidSchRundownUnorderedWaiter<_VIDSCH_DEVICE>(a1, v9, *a2, a4, *(LARGE_INTEGER *)v16);
    if ( (v8 & 1) != 0 )
    {
      v10 = *(_QWORD *)(a1 + 8);
      if ( v10 )
      {
        v11 = *(VIDMM_DEVICE **)(v10 + 792);
        if ( v11 )
        {
          VIDMM_DEVICE::EnsureSchedulable(v11, 0);
        }
      }
      memset(v17, 0, sizeof(v17));
      v12 = (_DWORD *)((-(__int64)(((*a2 - 3) & 0xFFFFFFFD) != 0) & 0xFFFFFFFFFFFFFFFCuLL) + a1 + 1584);
      if ( *v12 )
      {
        LODWORD(v17[4]) |= 0x10u;
        v17[5] = v12;
        LODWORD(v17[2]) = 1;
        LOBYTE(v17[19]) = v8 == 7;
        VidSchiWaitFlushCompletion(v9, (__int64)v17, 0x18u);
      }
      if ( *(_DWORD *)(a1 + 1572) )
      {
        memset(v17, 0, sizeof(v17));
        LODWORD(v17[4]) |= 0x10u;
        LODWORD(v17[2]) = 3;
        v17[5] = a1 + 1572;
        LOBYTE(v17[19]) = v8 == 7;
        VidSchiWaitFlushCompletion(v9, (__int64)v17, 0x17u);
      }
      if ( v8 != 5 )
      {
        if ( (_DWORD)v5 != -3 && (unsigned int)v5 >= *(_DWORD *)(v9 + 40) )
        {
          WdLogSingleEntry1(3LL, v5);
          LODWORD(v5) = -3;
        }
        VidSchiClearFlipDevice((struct _VIDSCH_GLOBAL *)v9, a1, 9, v5, v18);
        VidSchiInterlockedReadUlong((KSPIN_LOCK *)(v9 + 1728), (_DWORD *)(a1 + 1572));
      }
    }
    LOBYTE(v4) = v8 >= 11;
    result = 0LL;
    *(_DWORD *)(a1 + 1700) = v4;
  }
  else
  {
    WdLogSingleEntry1(1LL, -1073741811LL);
    DxgkLogInternalTriageEvent(
      v14,
      0x40000LL,
      v15,
      (__int64)L"NULL pointer in pVidSchDevice or pVidSchFlushData, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  return result;
}
