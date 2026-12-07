/*
 * XREFs of ?ETWAllocationHandle@VIDMM_GLOBAL@@QEAAPEAXI@Z
 * Callers:
 *     VidMmETWAllocationHandle
 * Callees:
 *     ?AcquireShared@DXGPUSHLOCK@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     DxgkLogInternalTriageEvent
 */

void *__fastcall VIDMM_GLOBAL::ETWAllocationHandle(VIDMM_GLOBAL *this, unsigned int a2)
{
  struct DXGPROCESS *Current; // rsi
  unsigned __int64 *v4; // rbx
  unsigned int v5; // eax
  __int64 v6; // rdx
  int v7; // ecx
  __int64 v8; // rdi
  __int64 v10; // rcx
  __int64 v11; // r8

  Current = DXGPROCESS::GetCurrent();
  v4 = (unsigned __int64 *)((char *)Current + 248);
  DXGPUSHLOCK::AcquireShared((PULONG_PTR)Current + 31);
  v5 = (a2 >> 6) & 0xFFFFFF;
  if ( v5 >= *((_DWORD *)Current + 74) )
  {
    goto LABEL_9;
  }
  v6 = *((_QWORD *)Current + 35) + 16LL * v5;
  if ( ((a2 >> 25) & 0x60) != (*(_BYTE *)(v6 + 8) & 0x60) )
  {
    goto LABEL_9;
  }
  if ( (*(_DWORD *)(v6 + 8) & 0x2000) != 0 )
  {
    goto LABEL_9;
  }
  v7 = *(_DWORD *)(v6 + 8) & 0x1F;
  if ( !v7 )
  {
    goto LABEL_9;
  }
  if ( v7 != 5 )
  {
    WdLogSingleEntry1(2LL, 316LL);
    DxgkLogInternalTriageEvent(v10, 0x40000LL, v11, (__int64)L"Handle type mismatch", 316LL, 0LL, 0LL, 0LL);
LABEL_9:
    _InterlockedDecrement((volatile signed __int32 *)Current + 66);
    ExReleasePushLockSharedEx(v4, 0);
    KeLeaveCriticalRegion();
    return 0LL;
  }
  v8 = *(_QWORD *)v6;
  _InterlockedDecrement((volatile signed __int32 *)Current + 66);
  ExReleasePushLockSharedEx(v4, 0);
  KeLeaveCriticalRegion();
  if ( v8 )
  {
    return *(void **)(v8 + 24);
  }
  return 0LL;
}
