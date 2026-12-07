/*
 * XREFs of ?ReleaseResource@VIDMM_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@PEAX_KPEAUVIDMM_PARTITION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DecrementBytesCommitted@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K@Z
 *     ?Free@VIDMM_LINEAR_POOL@@QEAAXPEAX@Z
 *     ?NotifyMemorySegmentIdle@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqx_EtwWriteTransfer
 */

void __fastcall VIDMM_SEGMENT::ReleaseResource(
        VIDMM_SEGMENT *this,
        struct _VIDMM_GLOBAL_ALLOC *a2,
        struct _VIDMM_POOL_BLOCK *a3,
        unsigned __int64 a4,
        struct VIDMM_PARTITION *a5)
{
  VIDMM_SEGMENT *v8; // rbx
  int v9; // ebp
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // r11
  __int64 v14; // rbp
  __int64 v15; // rax
  _QWORD *v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  _QWORD *v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int64 v22; // rbp
  __int64 v23; // rcx
  __int64 v24; // r8
  unsigned __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 v30; // [rsp+20h] [rbp-38h]

  v8 = this;
  if ( g_IsInternalReleaseOrDbg )
  {
    v16 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v16[3] = a2;
    v16[4] = a3;
    v16[5] = a4;
  }
  if ( a2 )
  {
    if ( *((_DWORD *)a2 + 28) != 1 )
    {
      VIDMM_SEGMENT::DecrementBytesCommitted(v8, **((struct VIDMM_PARTITION ***)a2 + 66), *((_QWORD *)a2 + 2));
      --*((_DWORD *)v8 + 80);
      if ( (*((_DWORD *)v8 + 20) & 0x1001) != 0 )
      {
        this = (VIDMM_SEGMENT *)*((_QWORD *)a2 + 67);
        if ( !this || _InterlockedExchangeAdd((volatile signed __int32 *)this + 11, 0xFFFFFFFF) == 1 )
        {
          this = (VIDMM_SEGMENT *)**((_QWORD **)a2 + 66);
          if ( (unsigned __int64)_InterlockedExchangeAdd64((volatile signed __int64 *)this + 7, -*((_QWORD *)a2 + 2)) < *((_QWORD *)a2 + 2) )
          {
            WdLogSingleEntry1(1LL, 2059LL);
            DxgkLogInternalTriageEvent(v17, 0x40000LL, v18, (__int64)L"Underflow encountered.\n", 2059LL, 0LL, 0LL, 0LL);
          }
        }
      }
    }
  }
  if ( !a3 )
  {
    *((_DWORD *)a2 + 18) &= ~0x200u;
    return;
  }
  if ( (*((_DWORD *)v8 + 20) & 0x1000) == 0 )
  {
    VIDMM_LINEAR_POOL::Free(*((VIDMM_LINEAR_POOL **)v8 + 19), a3);
  }
  --*((_DWORD *)v8 + 81);
  if ( !a2 || (*((_DWORD *)a2 + 18) & 0x200) != 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      v19 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
      v19[3] = a4;
      v19[4] = *((_QWORD *)v8 + 55);
      v19[5] = a2;
    }
    *((_QWORD *)v8 + 55) -= a4;
    if ( !a2 )
    {
      *((_BYTE *)v8 + 448) = 0;
      LOBYTE(v9) = 0;
      goto LABEL_11;
    }
    *((_DWORD *)a2 + 18) &= ~0x200u;
    *((_BYTE *)v8 + 448) = 0;
  }
  v9 = (*((_DWORD *)a2 + 17) >> 9) & 1;
LABEL_11:
  if ( *((_QWORD *)v8 + 28) < *((_QWORD *)v8 + 28) - a4 )
  {
    WdLogSingleEntry1(1LL, 379LL);
    DxgkLogInternalTriageEvent(v20, 0x40000LL, v21, (__int64)L"Underflow encountered.\n", 379LL, 0LL, 0LL, 0LL);
  }
  *((_QWORD *)v8 + 28) -= a4;
  if ( *((_DWORD *)v8 + 92) != -1 && !(_BYTE)v9 )
  {
    v22 = *((_QWORD *)v8 + 29);
    if ( v22 < v22 - a4 )
    {
      WdLogSingleEntry1(1LL, 390LL);
      DxgkLogInternalTriageEvent(v23, 0x40000LL, v24, (__int64)L"Underflow encountered.\n", 390LL, 0LL, 0LL, 0LL);
    }
    v25 = *((_QWORD *)v8 + 29) - a4;
    *((_QWORD *)v8 + 29) = v25;
    if ( v22 > qword_1C0076548 && v25 <= qword_1C0076548 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)v8 + 1) + 40104LL))(
        *(_QWORD *)(*((_QWORD *)v8 + 1) + 40152LL),
        *((unsigned int *)v8 + 92));
    }
    if ( !*((_QWORD *)v8 + 29) )
    {
      VIDMM_GLOBAL::NotifyMemorySegmentIdle(*((VIDMM_GLOBAL **)v8 + 1), v8);
    }
  }
  v10 = *((unsigned int *)v8 + 95);
  v11 = *((_QWORD *)v8 + 1);
  v12 = *((int *)v8 + 119);
  v13 = *(_QWORD *)(v11 + 40224);
  if ( (*(_BYTE *)(1616 * v10 + 24 * v12 + v13 + 520) & 1) != 0 )
  {
    v14 = *(_QWORD *)(384LL * *(unsigned int *)(*(_QWORD *)(v11 + 24) + 240LL) + *((_QWORD *)a5 + 5) + 24) + 344 * v10;
  }
  else
  {
    v14 = 1616 * v10 + 344 * v12 + v13 + 552;
  }
  if ( *(_QWORD *)(v14 + 128) < *(_QWORD *)(v14 + 128) - a4 )
  {
    WdLogSingleEntry1(1LL, 417LL);
    DxgkLogInternalTriageEvent(v26, 0x40000LL, v27, (__int64)L"Underflow encountered.\n", 417LL, 0LL, 0LL, 0LL);
  }
  *(_QWORD *)(v14 + 128) -= a4;
  if ( bTracingEnabled && (byte_1C0076A41 & 1) != 0 )
  {
    LODWORD(v30) = *((_DWORD *)v8 + 4) + 1;
    McTemplateK0pqx_EtwWriteTransfer(
      (unsigned int)v30,
      &TotalBytesResidentInSegment,
      v11,
      *(_QWORD *)(*((_QWORD *)v8 + 1) + 24LL),
      v30,
      *((_QWORD *)v8 + 28));
  }
  if ( (*((_DWORD *)v8 + 20) & 0x1001) != 0 )
  {
    v15 = *((_QWORD *)a2 + 67);
    if ( (!v15 || _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 40), 0xFFFFFFFF) == 1)
      && _InterlockedExchangeAdd64((volatile signed __int64 *)(**((_QWORD **)a2 + 66) + 64LL), -(__int64)a4) < a4 )
    {
      WdLogSingleEntry1(1LL, 2121LL);
      DxgkLogInternalTriageEvent(v28, 0x40000LL, v29, (__int64)L"Underflow encountered.\n", 2121LL, 0LL, 0LL, 0LL);
    }
    *(_QWORD *)(*((_QWORD *)v8 + 1) + 40208LL) -= a4;
  }
}
