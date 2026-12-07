/*
 * XREFs of ?ApplyPresenter@UwpWindowWrapperBase@@UEAAJW4ApplicationWindowPresenterKindInternal@WindowingEnvironment@ApplicationModel@Internal@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsBamoEnabled@@YA_NXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_b623b03caf8d64c68043fdf6e26afe88___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UwpWindowWrapperBase::ApplyPresenter(_QWORD **a1, __int64 a2, __int64 a3, int *a4)
{
  DWORD CurrentThreadId; // eax
  unsigned int v7; // ecx
  int v8; // eax
  int v9[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v11; // [rsp+48h] [rbp+10h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+18h] BYREF

  v11 = a2;
  if ( IsBamoEnabled((__int64)a1, a2, a3, a4) && ((unsigned int (__fastcall *)(_QWORD **))(*a1)[28])(a1) != 1 )
  {
    return 0LL;
  }
  (*(void (__fastcall **)(_QWORD *, PSRWLOCK *))(*a1[33] + 208LL))(a1[33], &SRWLock);
  *(_QWORD *)v9 = a1 - 2;
  *(_QWORD *)&v9[2] = &v11;
  CurrentThreadId = GetCurrentThreadId();
  v8 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_b623b03caf8d64c68043fdf6e26afe88___(
         v7,
         CurrentThreadId,
         (__int128 *)v9);
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1420LL,
      (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapperbase.cpp",
      (const char *)(unsigned int)v8,
      v9[0]);
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return 0LL;
}
