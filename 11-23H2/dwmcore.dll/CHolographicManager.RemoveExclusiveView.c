/*
 * XREFs of ?RemoveExclusiveView@CHolographicManager@@QEAAXPEAVCHolographicExclusiveView@@@Z
 * Callers:
 *     ?DetachFromChannel@CHolographicExclusiveView@@UEAAXPEAVCChannelContext@@_N@Z
 * Callees:
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 *     ?Remove@?$DynArray@PEAVCHolographicExclusiveView@@$0A@@@QEAAHAEBQEAVCHolographicExclusiveView@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CHolographicManager::RemoveExclusiveView(CHolographicManager *this, _SLIST_ENTRY *a2)
{
  int v4; // eax
  __int64 v5; // rdx
  CHolographicInteropTaskQueue *v6; // rcx
  _SLIST_ENTRY *v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  AcquireSRWLockExclusive((PSRWLOCK)this + 13);
  v4 = DynArray<CHolographicExclusiveView *,0>::Remove((__int64 *)this + 21, &v7);
  v5 = 0LL;
  if ( v4 )
  {
    v6 = (CHolographicInteropTaskQueue *)*((_QWORD *)this + 6);
    if ( v6 && *((_BYTE *)this + 240) )
    {
      CHolographicInteropTaskQueue::PostMessageW(v6, 13, a2, 0LL, 0LL, 0LL, 0LL);
    }
    ((void (__fastcall *)(_SLIST_ENTRY *, __int64))a2->Next[1].Next)(a2, v5);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this + 13);
}
