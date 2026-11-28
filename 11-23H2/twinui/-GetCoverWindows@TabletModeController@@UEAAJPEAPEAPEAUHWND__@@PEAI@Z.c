/*
 * XREFs of ?GetCoverWindows@TabletModeController@@UEAAJPEAPEAPEAUHWND__@@PEAI@Z @ 0x1803D6DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180069980 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007017C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TabletModeController::GetCoverWindows(RTL_SRWLOCK *this, HWND **a2, unsigned int *a3)
{
  unsigned int v6; // edi
  RTL_SRWLOCK *v7; // rbx
  void *v8; // rcx
  unsigned __int64 Ptr; // r9
  int v10; // ebx
  HWND *v11; // r8
  HWND *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  RTL_SRWLOCK *v15; // [rsp+40h] [rbp+8h] BYREF

  v6 = 0;
  *a2 = 0LL;
  *a3 = 0;
  v7 = this + 14;
  AcquireSRWLockShared(this + 14);
  v15 = v7;
  Ptr = (unsigned __int64)this[70].Ptr;
  *a2 = 0LL;
  if ( !is_mul_ok(Ptr, 8uLL) )
  {
    v10 = -2147024362;
    goto LABEL_8;
  }
  v10 = CTCoAllocPolicy::Alloc(v8, 1, 8 * Ptr, (void **)a2);
  if ( v10 < 0 )
  {
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x206,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v10);
    v6 = v10;
    goto LABEL_9;
  }
  v11 = (HWND *)this[69].Ptr;
  v12 = &v11[(__int64)this[70].Ptr];
  while ( v11 != v12 )
    (*a2)[(*a3)++] = *v11++;
LABEL_9:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v15);
  return v6;
}
