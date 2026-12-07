/*
 * XREFs of ?VidSchiProcessPresentHistoryToken@@YAXPEAU_VIDSCH_GLOBAL@@PEAVHwQueueStagingList@@PEAU_VIDSCH_CONTEXT@@PEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_DEVICE@@PEAUVIDSCH_SUBMIT_DATA2@@T_ULARGE_INTEGER@@_N7@Z
 * Callers:
 *     VidSchiFlushPendingTokenList
 *     VidSchiSubmitPresentHistoryToken
 * Callees:
 *     ?PropagatePresentHistoryToken@DXGPRESENTHISTORYTOKENQUEUE@@QEAAXPEAU_D3DKMT_PRESENTHISTORYTOKEN@@_N111111PEAX@Z
 *     ?RefCountedBufferRelease@CRefCountedBuffer@@QEAAXXZ
 *     ?VidSchiCheckPlaneIndependentFlipCondition@@YA_NPEAU_VIDSCH_GLOBAL@@II@Z
 *     ?VidSchiCheckTokenIndependentFlipCondition@@YA_NPEAU_VIDSCH_GLOBAL@@PEBUVIDSCH_SUBMIT_DATA2@@@Z
 *     ?VidSchiSubmitIndependentFlip@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_CONTEXT@@PEAUVIDSCH_HW_QUEUE@@PEAUVIDSCH_SUBMIT_DATA2@@T_ULARGE_INTEGER@@PEAU_VIDSCH_DEVICE@@@Z
 *     ?VidSchiUnreferencePrimaryAllocations@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_GLOBAL@@IPEAUVIDSCH_FLIP_MULTIPLANE_OVERLAY2@@II_N3@Z
 *     _guard_dispatch_icall_nop
 *     VidSchiCheckPendingDeviceCommand
 *     VidSchiPropagatePresentHistoryToken
 */

void __fastcall VidSchiProcessPresentHistoryToken(
        struct _VIDSCH_GLOBAL *a1,
        struct HwQueueStagingList *a2,
        struct _VIDSCH_CONTEXT *a3,
        struct VIDSCH_HW_QUEUE *a4,
        struct _VIDSCH_DEVICE *a5,
        struct VIDSCH_SUBMIT_DATA2 *a6,
        union _ULARGE_INTEGER a7,
        bool a8,
        bool a9)
{
  struct VIDSCH_FLIP_MULTIPLANE_OVERLAY2 *v11; // r15
  _BYTE *v12; // rbp
  struct _D3DKMT_PRESENTHISTORYTOKEN *v13; // r12
  __int64 v14; // r13
  __int64 v15; // rax
  unsigned int v16; // ebx
  __int64 v17; // r12
  void *v18; // rcx
  void *v19; // rcx
  bool v20; // bl
  __int64 v21; // rbx
  void *v22; // rcx
  char v23; // dl
  struct _VIDSCH_DEVICE *v24; // rbx
  __int64 v25; // r9
  int v27; // ecx
  char v28; // cl
  __int64 v29; // rax
  __int64 v30; // r13
  __int64 v31; // rbp
  void (__fastcall *v32)(_QWORD); // rax
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r8
  _SLIST_HEADER *SpinLock; // [rsp+60h] [rbp-58h]
  struct _D3DKMT_PRESENTHISTORYTOKEN *v37; // [rsp+68h] [rbp-50h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-48h] BYREF

  v11 = (struct VIDSCH_SUBMIT_DATA2 *)((char *)a6 + 600);
  if ( (*(_DWORD *)a6 & 0x1000000) != 0 )
  {
    v23 = -1;
    v24 = a5;
    v25 = *((unsigned int *)a6 + 29);
    if ( _BitScanForward((unsigned int *)&v27, *(_DWORD *)v11 & 0x3FF) )
    {
      v23 = v27;
    }
    v28 = 0;
    if ( v23 != -1 )
    {
      v28 = v23;
    }
    if ( !a5 )
    {
      v29 = *(_QWORD *)((char *)a6 + *((_DWORD *)a6 + 151) * ((8 * *((_DWORD *)a6 + 152) + 231) & 0xFFFFFFF8) + 648);
      if ( v29 )
      {
        v24 = *(struct _VIDSCH_DEVICE **)(*(_QWORD *)(v29 + 8) + 32LL);
      }
      else
      {
        v24 = 0LL;
      }
    }
    v30 = *((_QWORD *)a1 + v25 + 400);
    v31 = *((unsigned int *)a6 + 29);
    if ( VidSchiCheckPlaneIndependentFlipCondition(a1, v25, v28) && VidSchiCheckTokenIndependentFlipCondition(a1, a6) )
    {
      VidSchiSubmitIndependentFlip(a2, a3, a4, a6, a7, v24);
    }
    else
    {
      if ( *(_DWORD *)(v30 + 44328) != -1 )
      {
        v32 = (void (__fastcall *)(_QWORD))*((_QWORD *)a1 + 384);
        if ( v32 )
        {
          v32(*((_QWORD *)a1 + 390));
        }
      }
      v33 = *(_QWORD *)((char *)a6 + 156);
      v34 = *((_QWORD *)a6 + 13);
      v35 = *((unsigned int *)a6 + 28);
      if ( a8 )
      {
        WdLogSingleEntry5(8LL, v34, v35, 0LL, v33, *((_QWORD *)a6 + 21));
      }
      else
      {
        WdLogSingleEntry5(8LL, v34, v35, v33, *((_QWORD *)a6 + 21), *((_DWORD *)a6 + 1) & 1);
      }
      VidSchiPropagatePresentHistoryToken(
        a1,
        *((_SLIST_HEADER **)a6 + 12),
        *((struct _D3DKMT_PRESENTHISTORYTOKEN **)a6 + 13),
        0,
        0,
        a8,
        a9,
        *((_QWORD *)a6 + 3),
        (__int64)v11,
        (__int64)a6,
        0LL,
        0);
      VidSchiUnreferencePrimaryAllocations(a2, a1, v31, v11, *((_DWORD *)a6 + 34), *((_DWORD *)a6 + 34), 0, 0);
      _InterlockedDecrement((volatile signed __int32 *)a1 + 184);
      if ( *((_BYTE *)a1 + 2212) )
      {
        a1 = (struct _VIDSCH_GLOBAL *)((char *)a1 + 4 * v31);
      }
      _InterlockedDecrement((volatile signed __int32 *)a1 + 185);
      _InterlockedDecrement((volatile signed __int32 *)v24 + 393);
      _InterlockedDecrement((volatile signed __int32 *)v24 + v31 + 377);
      VidSchiCheckPendingDeviceCommand(v24);
    }
  }
  else
  {
    WdLogSingleEntry4(
      8LL,
      *((_QWORD *)a6 + 13),
      *((unsigned int *)a6 + 28),
      *(_QWORD *)((char *)a6 + 156),
      *((_QWORD *)a6 + 21));
    v12 = (char *)a6 + 4;
    v13 = (struct _D3DKMT_PRESENTHISTORYTOKEN *)*((_QWORD *)a6 + 13);
    v14 = *((_QWORD *)a6 + 3);
    SpinLock = (_SLIST_HEADER *)*((_QWORD *)a6 + 12);
    v15 = *((_QWORD *)a6 + 70);
    v37 = v13;
    if ( !v15
      || (v20 = (*(_DWORD *)v12 & 0x20) != 0,
          ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, _QWORD, bool))DxgCoreInterface[73])(
            v15,
            *((unsigned int *)a6 + 142),
            *((_QWORD *)a6 + 72),
            *((_QWORD *)a6 + 73),
            *((_QWORD *)a6 + 74),
            v20),
          v20) )
    {
      if ( v14 )
      {
        v21 = *((_QWORD *)a6 + 100);
        if ( v21 )
        {
          memset(&LockHandle, 0, sizeof(LockHandle));
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v14 + 16), &LockHandle);
          _InterlockedIncrement((volatile signed __int32 *)(v21 + 12));
          v22 = *(void **)(v14 + 8);
          if ( v22 )
          {
            CRefCountedBuffer::RefCountedBufferRelease(v22);
          }
          *(_QWORD *)(v14 + 8) = v21;
          KeReleaseInStackQueuedSpinLock(&LockHandle);
        }
      }
      v16 = 0;
      if ( *((_DWORD *)a1 + 38) )
      {
        do
        {
          v17 = v16 * ((8 * *((_DWORD *)a6 + 152) + 231) & 0xFFFFFFF8);
          v18 = *(void **)((char *)a6 + v17 + 800);
          if ( v18 )
          {
            CRefCountedBuffer::RefCountedBufferRelease(v18);
            *(_QWORD *)((char *)v11 + v17 + 200) = 0LL;
          }
          ++v16;
        }
        while ( v16 < *((_DWORD *)a1 + 38) );
        v13 = v37;
      }
      v19 = (void *)*((_QWORD *)a6 + 4);
      if ( v19 )
      {
        CRefCountedBuffer::RefCountedBufferRelease(v19);
        *((_QWORD *)a6 + 4) = 0LL;
      }
      DXGPRESENTHISTORYTOKENQUEUE::PropagatePresentHistoryToken(&SpinLock->Alignment, v13, 0LL, 0, 0, a9, *v12 & 1);
    }
    else if ( (*(_DWORD *)v12 & 0x10) != 0 )
    {
      ExpInterlockedPushEntrySList(SpinLock + 3, (PSLIST_ENTRY)(&v13[-1].Token.SurfaceComplete + 131));
    }
  }
}
