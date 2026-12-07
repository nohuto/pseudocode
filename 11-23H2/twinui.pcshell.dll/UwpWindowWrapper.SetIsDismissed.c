/*
 * XREFs of ?SetIsDismissed@UwpWindowWrapper@@UEAAJE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_72d77370fba09f560742b90c3fd0c03a___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall UwpWindowWrapper::SetIsDismissed(UwpWindowWrapper *this, char a2)
{
  DWORD CurrentThreadId; // eax
  unsigned int v5; // ecx
  int v6; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char *v10; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+18h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this - 41) + 208LL))(*((_QWORD *)this - 41), &SRWLock);
  if ( a2 != *((_BYTE *)this + 32) )
  {
    *((_BYTE *)this + 32) = a2;
    if ( *((_QWORD *)this - 40) )
    {
      if ( a2 )
      {
        v10 = (char *)this - 616;
        CurrentThreadId = GetCurrentThreadId();
        v6 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_72d77370fba09f560742b90c3fd0c03a___(
               v5,
               CurrentThreadId,
               &v10);
        if ( v6 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            80LL,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindowwrapper.cpp",
            (const char *)(unsigned int)v6,
            v8);
        }
      }
    }
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return 0LL;
}
