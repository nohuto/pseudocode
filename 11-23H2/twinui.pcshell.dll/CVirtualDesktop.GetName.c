/*
 * XREFs of ?GetName@CVirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNameInternal@CVirtualDesktop@@UEAAJPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CVirtualDesktop::GetName(CVirtualDesktop *this, HSTRING *a2)
{
  int NameInternal; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10), &SRWLock);
  NameInternal = CVirtualDesktop::GetNameInternal((HSTRING *)this + 2, a2);
  v5 = NameInternal;
  if ( NameInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      81LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktop.cpp",
      (const char *)(unsigned int)NameInternal);
  }
  else
  {
    v5 = 0;
  }
  if ( SRWLock )
  {
    ReleaseSRWLockShared(SRWLock);
  }
  return v5;
}
