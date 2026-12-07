/*
 * XREFs of ?DecrementBytesResident@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K_N@Z
 * Callers:
 *     ?NotifyAllocationReclaimed@VIDMM_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@H@Z
 * Callees:
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEAAPEAUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_PARTITION@@@Z
 *     ?NotifyMemorySegmentIdle@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_SEGMENT@@@Z
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_SEGMENT::DecrementBytesResident(
        VIDMM_SEGMENT *this,
        struct VIDMM_PARTITION *a2,
        __int64 a3,
        char a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r8
  unsigned __int64 v13; // rax
  struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8

  if ( *((_QWORD *)this + 28) < (unsigned __int64)(*((_QWORD *)this + 28) - a3) )
  {
    WdLogSingleEntry1(1LL, 379LL);
    DxgkLogInternalTriageEvent(v8, 0x40000LL, v9, (__int64)L"Underflow encountered.\n", 379LL, 0LL, 0LL, 0LL);
  }
  *((_QWORD *)this + 28) -= a3;
  if ( *((_DWORD *)this + 92) != -1 && !a4 )
  {
    v10 = *((_QWORD *)this + 29);
    if ( v10 < v10 - a3 )
    {
      WdLogSingleEntry1(1LL, 390LL);
      DxgkLogInternalTriageEvent(v11, 0x40000LL, v12, (__int64)L"Underflow encountered.\n", 390LL, 0LL, 0LL, 0LL);
    }
    v13 = *((_QWORD *)this + 29) - a3;
    *((_QWORD *)this + 29) = v13;
    if ( v10 > qword_1C0076548 && v13 <= qword_1C0076548 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*((_QWORD *)this + 1) + 40104LL))(
        *(_QWORD *)(*((_QWORD *)this + 1) + 40152LL),
        *((unsigned int *)this + 92));
    }
    if ( !*((_QWORD *)this + 29) )
    {
      VIDMM_GLOBAL::NotifyMemorySegmentIdle(*((VIDMM_GLOBAL **)this + 1), this);
    }
  }
  SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(
                        *((VIDMM_GLOBAL **)this + 1),
                        *((_DWORD *)this + 95),
                        (enum _D3DKMT_MEMORY_SEGMENT_GROUP)*((_DWORD *)this + 119),
                        a2);
  if ( *((_QWORD *)SegmentGroupState + 16) < (unsigned __int64)(*((_QWORD *)SegmentGroupState + 16) - a3) )
  {
    WdLogSingleEntry1(1LL, 417LL);
    DxgkLogInternalTriageEvent(v15, 0x40000LL, v16, (__int64)L"Underflow encountered.\n", 417LL, 0LL, 0LL, 0LL);
  }
  *((_QWORD *)SegmentGroupState + 16) -= a3;
}
