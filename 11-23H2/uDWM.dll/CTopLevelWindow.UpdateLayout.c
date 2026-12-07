/*
 * XREFs of ?UpdateLayout@CTopLevelWindow@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateLayout@CVisual@@UEAAJ_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CTopLevelWindow::UpdateLayout(CTopLevelWindow *this, char a2)
{
  int updated; // ebx
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  updated = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 36) + 104LL))(
              *((_QWORD *)this + 36),
              (char *)this + 128);
  if ( updated < 0 )
  {
    v6 = 4747LL;
  }
  else
  {
    updated = CVisual::UpdateLayout(this, a2);
    if ( updated >= 0 )
    {
      return 0LL;
    }
    v6 = 4749LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v6,
    (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow.cpp",
    (const char *)(unsigned int)updated);
  return (unsigned int)updated;
}
