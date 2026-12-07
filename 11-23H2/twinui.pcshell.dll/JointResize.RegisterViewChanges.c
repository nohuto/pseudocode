/*
 * XREFs of ?RegisterViewChanges@JointResize@@AEAAX_N@Z
 * Callers:
 *     ?Cleanup@JointResize@@AEAAXXZ
 *     ?OnArrangedWindowBorderEnter@JointResize@@AEAAJPEAUHWND__@@H@Z
 *     ?OnArrangedWindowResizeStarted@JointResize@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAUIArrangedWindowResizeStartedEventArgs@3456@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall JointResize::RegisterViewChanges(JointResize *this, char a2)
{
  _DWORD *v2; // rbx
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_DWORD *)((char *)this + 440);
  if ( a2 )
  {
    if ( !*v2 )
    {
      (*(void (__fastcall **)(_QWORD, unsigned __int64, _DWORD *))(**((_QWORD **)this + 17) + 96LL))(
        *((_QWORD *)this + 17),
        ((unsigned __int64)this + 96) & -(__int64)(this != 0LL),
        v2);
    }
  }
  else if ( *v2 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 17) + 104LL))(
           *((_QWORD *)this + 17),
           (unsigned int)*v2);
    if ( v3 >= 0 )
    {
      *v2 = 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        463LL,
        (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
        (const char *)(unsigned int)v3);
    }
  }
}
