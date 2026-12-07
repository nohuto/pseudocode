/*
 * XREFs of ?StopStream@CSubmixImpl@@UEAAJ_K@Z
 * Callers:
 *     ?StopStream@CProcessSubmix@@UEAAJ_K@Z
 *     ?StopStream@CStreamGroup@@UEAAJ_K@Z
 * Callees:
 *     ?FindStream@CSubmixImpl@@IEAAPEAUIStreamInstanceInternal@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateActiveStreamCount@CSubmixImpl@@IEAAJH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSubmixImpl::StopStream(CSubmixImpl *this, __int64 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  struct IStreamInstanceInternal *Stream; // rax
  int updated; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  Stream = CSubmixImpl::FindStream(this, a2);
  if ( !Stream )
  {
    updated = -2005139430;
    v7 = 573LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)updated);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return (unsigned int)updated;
  }
  (*(void (__fastcall **)(struct IStreamInstanceInternal *))(*(_QWORD *)Stream + 48LL))(Stream);
  updated = CSubmixImpl::UpdateActiveStreamCount(this, -1);
  if ( updated < 0 )
  {
    v7 = 579LL;
    goto LABEL_3;
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
