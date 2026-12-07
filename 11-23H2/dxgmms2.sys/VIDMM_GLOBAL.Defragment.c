/*
 * XREFs of ?Defragment@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 * Callers:
 *     ?DefragmentSegment@VIDMM_WORKER_THREAD@@AEAAXPEAVVIDMM_SEGMENT@@@Z
 * Callees:
 *     ?EndPreparation@VIDMM_GLOBAL@@IEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?EnsureFlipQueuesSuspendedForMove@VIDMM_GLOBAL@@QEAAXXZ
 *     ?FaultAllAllocations@VIDMM_DEVICE@@QEAAXXZ
 *     ?GetActiveVprEnd@VIDMM_SEGMENT@@QEBA_KXZ
 *     ?OldDefragment@VIDMM_SEGMENT@@QEAAXXZ
 *     ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?StartPreparation@VIDMM_GLOBAL@@IEAAXIPEAVVIDMM_DEVICE@@PEAUVIDMM_ALLOC@@W4_VIDMM_OPERATION@@@Z
 *     ?TrimAllMarkedForEvictionAllocations@VIDMM_SEGMENT@@QEAAXXZ
 *     ?WaitForAllPagingEnginesIdle@VIDMM_GLOBAL@@QEAAXI@Z
 *     _guard_dispatch_icall_nop
 *     McTemplateK0p_EtwWriteTransfer
 */

void __fastcall VIDMM_GLOBAL::Defragment(VIDMM_GLOBAL *this, struct VIDMM_SEGMENT *a2)
{
  __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  unsigned __int64 ActiveVprEnd; // rbx
  __int64 v10; // rdx
  __int64 v11; // r8
  struct VIDMM_SEGMENT *v12; // r14
  char *v13; // rbx
  _QWORD *v14; // r15
  _QWORD *v15; // rbx
  __int64 v16; // rbp
  __int64 v17; // rcx
  __int64 v18; // r8

  v4 = *(_QWORD *)(*(_QWORD *)this + 256LL);
  *((_QWORD *)a2 + 62) = v4;
  if ( (*((_DWORD *)this + 1764) & 0x4000) != 0 )
  {
    WdLogSingleEntry1(4LL, (__int64)a2);
  }
  else
  {
    v5 = *((unsigned int *)a2 + 95);
    if ( (byte_1C0076A42 & 0x40) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer((__int64)this, &EventVidMmStartDefragment, v4, this);
    }
    VIDMM_GLOBAL::StartPreparation((__int64)this, 0xFFFFFFFF, 0LL, 0LL, 1002);
    v6 = *((_QWORD *)this + 3);
    if ( (*(_DWORD *)(344 * v5 + *(_QWORD *)(v6 + 2808) + 16) & 4) != 0
      && (*(_BYTE *)(v6 + 2276) & 8) != 0
      && (*((_DWORD *)this + 1764) & 0x20000) == 0 )
    {
      WdLogSingleEntry1(4LL, (__int64)a2);
      VIDMM_GLOBAL::EnsureFlipQueuesSuspendedForMove(this);
      VIDMM_SEGMENT::TrimAllMarkedForEvictionAllocations(a2, v7, v8);
      if ( (*((_BYTE *)a2 + 82) & 1) != 0 )
      {
        ActiveVprEnd = VIDMM_SEGMENT::GetActiveVprEnd(a2);
        (*(void (__fastcall **)(struct VIDMM_SEGMENT *, _QWORD))(*(_QWORD *)a2 + 128LL))(a2, 0LL);
        (*(void (__fastcall **)(struct VIDMM_SEGMENT *, unsigned __int64, _QWORD))(*(_QWORD *)a2 + 128LL))(
          a2,
          ActiveVprEnd,
          *((_QWORD *)a2 + 6));
      }
      else
      {
        (*(void (__fastcall **)(struct VIDMM_SEGMENT *, _QWORD, _QWORD))(*(_QWORD *)a2 + 128LL))(
          a2,
          0LL,
          *((_QWORD *)a2 + 6));
      }
    }
    else
    {
      WdLogSingleEntry1(4LL, (__int64)a2);
      v12 = (struct VIDMM_SEGMENT *)*((_QWORD *)a2 + 17);
      while ( v12 != (struct VIDMM_SEGMENT *)((char *)a2 + 136) )
      {
        v13 = (char *)v12 - 24;
        v12 = *(struct VIDMM_SEGMENT **)v12;
        if ( !(unsigned __int8)PsIsSystemProcess(**(_QWORD **)v13)
          && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v13 + 32LL) + 424LL) & 1) == 0 )
        {
          v14 = v13 + 40;
          v15 = (_QWORD *)*((_QWORD *)v13 + 5);
          while ( v15 != v14 )
          {
            v16 = v15[4];
            v15 = (_QWORD *)*v15;
            if ( *(_QWORD *)(v16 + 24) )
            {
              if ( !*(_QWORD *)(v16 + 192) )
              {
                VIDMM_DEVICE::PartiallySuspend((VIDMM_GLOBAL **)v16);
              }
              VIDMM_DEVICE::FaultAllAllocations((VIDMM_DEVICE *)v16);
            }
          }
        }
      }
      VIDMM_SEGMENT::OldDefragment(a2, v10, v11);
    }
    VIDMM_GLOBAL::EndPreparation(this, 0xFFFFFFFF, 0LL, 0LL, 0LL, 0LL);
    VIDMM_GLOBAL::WaitForAllPagingEnginesIdle(this, 0xFFFFFFFF);
    if ( (byte_1C0076A42 & 0x40) != 0 )
    {
      McTemplateK0p_EtwWriteTransfer(v17, &EventVidMmEndDefragment, v18, this);
    }
  }
}
