/*
 * XREFs of ?DispatchQueueItem@CTaskLock@@QEAA_NXZ @ 0x1805C2E20
 * Callers:
 *     ?_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18017A5E0 (-_DefWindowProc@CSFToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DPA_DeletePtr @ 0x180103868 (DPA_DeletePtr.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall CTaskLock::DispatchQueueItem(CTaskLock *this)
{
  char v2; // bp
  int *v3; // rax
  PVOID v4; // rdi
  void (__fastcall *v5)(PVOID, __int64); // rbx
  __int64 v6; // rax

  v2 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = (int *)*((_QWORD *)this + 11);
  if ( v3 && *v3 > 0 )
  {
    v4 = DPA_DeletePtr(*((HDPA *)this + 11), 0);
    v3 = (int *)*((_QWORD *)this + 11);
  }
  else
  {
    v4 = 0LL;
  }
  if ( v3 && *v3 > 0 )
    v2 = (*(__int64 (__fastcall **)(CTaskLock *))(*(_QWORD *)this + 24LL))(this);
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  if ( v4 )
  {
    if ( !(*(unsigned int (__fastcall **)(PVOID))(*(_QWORD *)v4 + 48LL))(v4) )
    {
      v5 = *(void (__fastcall **)(PVOID, __int64))(*(_QWORD *)v4 + 32LL);
      v6 = (**(__int64 (__fastcall ***)(CTaskLock *))this)(this);
      v5(v4, v6);
    }
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
