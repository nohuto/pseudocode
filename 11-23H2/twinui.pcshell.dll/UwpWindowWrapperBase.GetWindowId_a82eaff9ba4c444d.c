/*
 * XREFs of ?GetWindowId@UwpWindowWrapperBase@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall UwpWindowWrapperBase::GetWindowId(UwpWindowWrapperBase *this, unsigned int *a2)
{
  ULONGLONG v4; // rdi
  ULONGLONG TickCount64; // rax
  RTL_SRWLOCK *v6; // rcx
  const char *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, PSRWLOCK *))(**((_QWORD **)this + 35) + 216LL))(*((_QWORD *)this + 35), &SRWLock);
  v4 = GetTickCount64() + 2000;
  while ( !*((_DWORD *)this + 74) )
  {
    TickCount64 = GetTickCount64();
    if ( TickCount64 > v4 )
    {
      break;
    }
    if ( !SleepConditionVariableSRW((PCONDITION_VARIABLE)this + 38, SRWLock, v4 - TickCount64, 1u) )
    {
      if ( GetLastError() != 1460 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          3222LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v8);
      }
      break;
    }
  }
  v6 = SRWLock;
  *a2 = *((_DWORD *)this + 74);
  if ( v6 )
  {
    ReleaseSRWLockShared(v6);
  }
  return 0LL;
}
