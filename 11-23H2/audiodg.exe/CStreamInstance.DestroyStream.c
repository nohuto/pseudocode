/*
 * XREFs of ?DestroyStream@CStreamInstance@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHistoryBufferManager@@YAJPEAPEAVCAudioHistoryBufferManager@@@Z
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?Remove@CAudioHistoryBufferManager@@QEAAJ_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CStreamInstance::DestroyStream(_RTL_CRITICAL_SECTION *this)
{
  _RTL_CRITICAL_SECTION *v1; // rdi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v6; // rax
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF

  v1 = this + 5;
  EnterCriticalSection(this + 5);
  if ( (*(__int64 (__fastcall **)(ULONG_PTR *))(this[-1].SpinCount + 120))(&this[-1].SpinCount) )
  {
    lpCriticalSection = 0LL;
    if ( (int)GetHistoryBufferManager((struct CAudioHistoryBufferManager **)&lpCriticalSection) >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(ULONG_PTR *))(this[-1].SpinCount + 120))(&this[-1].SpinCount);
      CAudioHistoryBufferManager::Remove(lpCriticalSection, v6);
    }
  }
  PublishDeviceGraphWnfState(v4, v3);
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  return 0LL;
}
