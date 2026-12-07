/*
 * XREFs of ?DecrementBytesCommitted@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PARTITION@@_K@Z
 * Callers:
 *     ?ReleaseResource@VIDMM_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@PEAX_KPEAUVIDMM_PARTITION@@@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@EPEAU_VIDMM_LOCAL_ALLOC@@_N@Z
 * Callees:
 *     ?GetSegmentGroupState@VIDMM_GLOBAL@@QEAAPEAUVIDMM_SEGMENT_GROUP_STATE@@KW4_D3DKMT_MEMORY_SEGMENT_GROUP@@PEAUVIDMM_PARTITION@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_SEGMENT::DecrementBytesCommitted(VIDMM_SEGMENT *this, struct VIDMM_PARTITION *a2, __int64 a3)
{
  enum _D3DKMT_MEMORY_SEGMENT_GROUP v6; // r8d
  unsigned int v7; // edx
  VIDMM_GLOBAL *v8; // rcx
  struct VIDMM_SEGMENT_GROUP_STATE *SegmentGroupState; // rbx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rcx
  __int64 v13; // r8

  if ( *((_QWORD *)this + 27) < (unsigned __int64)(*((_QWORD *)this + 27) - a3) )
  {
    WdLogSingleEntry1(1LL, 300LL);
    DxgkLogInternalTriageEvent(v10, 0x40000LL, v11, (__int64)L"Underflow encountered.\n", 300LL, 0LL, 0LL, 0LL);
  }
  v6 = *((_DWORD *)this + 119);
  v7 = *((_DWORD *)this + 95);
  v8 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 27) -= a3;
  SegmentGroupState = VIDMM_GLOBAL::GetSegmentGroupState(v8, v7, v6, a2);
  if ( *((_QWORD *)SegmentGroupState + 15) < (unsigned __int64)(*((_QWORD *)SegmentGroupState + 15) - a3) )
  {
    WdLogSingleEntry1(1LL, 310LL);
    DxgkLogInternalTriageEvent(v12, 0x40000LL, v13, (__int64)L"Underflow encountered.\n", 310LL, 0LL, 0LL, 0LL);
  }
  *((_QWORD *)SegmentGroupState + 15) -= a3;
}
