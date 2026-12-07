/*
 * XREFs of ??1_VIDMM_GLOBAL_ALLOC@@QEAA@XZ
 * Callers:
 *     ??_G_VIDMM_GLOBAL_ALLOC@@QEAAPEAXI@Z
 *     ?DestroyOneAllocation@VIDMM_GLOBAL@@QEAAXPEAVVIDMM_DEVICE@@PEAU_VIDMM_GLOBAL_ALLOC@@_N@Z
 * Callees:
 *     ?UncommitParavirtualizedAllocationOnHost@@YAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?UnlockParavirtualizedAllocationOnHost@@YAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 */

void __fastcall _VIDMM_GLOBAL_ALLOC::~_VIDMM_GLOBAL_ALLOC(_VIDMM_GLOBAL_ALLOC *this)
{
  int v1; // eax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // r8

  v1 = *((_DWORD *)this + 18);
  if ( (v1 & 0x2000) != 0 )
  {
    UnlockParavirtualizedAllocationOnHost(this);
    UncommitParavirtualizedAllocationOnHost(this);
  }
  else if ( (v1 & 0x8000) != 0 && *((_DWORD *)this + 150) )
  {
    ExFreePoolWithTag(*((PVOID *)this + 74), 0);
    *((_DWORD *)this + 150) = 0;
    *((_QWORD *)this + 74) = 0LL;
  }
  if ( *((_QWORD *)this + 40) )
  {
    WdLogSingleEntry1(1LL, 471LL);
    DxgkLogInternalTriageEvent(v3, 262146LL, v4, (__int64)L"NULL == m_OwningThread", 471LL, 0LL, 0LL, 0LL);
  }
  if ( *((_DWORD *)this + 82) )
  {
    WdLogSingleEntry1(1LL, 472LL);
    DxgkLogInternalTriageEvent(v5, 262146LL, v6, (__int64)L"0 == m_OwnerAcquireCount", 472LL, 0LL, 0LL, 0LL);
  }
}
