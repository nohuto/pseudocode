/*
 * XREFs of ?GetCoverWindows@TabletModeController@@UEAAJPEAPEAPEAUHWND__@@PEAI@Z @ 0x1803DA220
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063110 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084ABC (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall TabletModeController::GetCoverWindows(RTL_SRWLOCK *this, HWND **a2, unsigned int *a3)
{
  RTL_SRWLOCK *v3; // rbx
  void *v7; // rcx
  unsigned __int64 Ptr; // r9
  int v9; // ebx
  HWND *v10; // r8
  HWND *v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v14; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v3 = this + 14;
  *a3 = 0;
  AcquireSRWLockShared(this + 14);
  Ptr = (unsigned __int64)this[70].Ptr;
  *a2 = 0LL;
  v14 = v3;
  if ( !is_mul_ok(Ptr, 8uLL) )
  {
    v9 = -2147024362;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D9,
      (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_9;
  }
  v9 = CTCoAllocPolicy::Alloc(v7, 1, 8 * Ptr, (void **)a2);
  if ( v9 < 0 )
    goto LABEL_4;
  v10 = (HWND *)this[69].Ptr;
  v11 = &v10[(__int64)this[70].Ptr];
  while ( v10 != v11 )
    (*a2)[(*a3)++] = *v10++;
  v9 = 0;
LABEL_9:
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v14);
  return (unsigned int)v9;
}
