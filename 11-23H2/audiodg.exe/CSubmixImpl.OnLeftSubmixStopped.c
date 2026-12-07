/*
 * XREFs of ?OnLeftSubmixStopped@CSubmixImpl@@UEAAJPEAUISubmixInternal@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FindChildSubmix@CSubmixImpl@@IEAAPEAVCChildSubmixInstance@@PEAUISubmixInternal@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateActiveStreamCount@CSubmixImpl@@IEAAJH@Z
 */

__int64 __fastcall CSubmixImpl::OnLeftSubmixStopped(CSubmixImpl *this, struct ISubmixInternal *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  struct ISubmixInternal **ChildSubmix; // rax
  int updated; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  ChildSubmix = CSubmixImpl::FindChildSubmix(this, a2);
  if ( ChildSubmix )
  {
    *((_BYTE *)ChildSubmix + 8) = 0;
    updated = CSubmixImpl::UpdateActiveStreamCount(this, -1);
    if ( updated >= 0 )
    {
      if ( v2 )
      {
        LeaveCriticalSection(v2);
      }
      return 0LL;
    }
    v8 = 1339LL;
  }
  else
  {
    updated = -2005139430;
    v8 = 1336LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
    (const char *)(unsigned int)updated);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return (unsigned int)updated;
}
