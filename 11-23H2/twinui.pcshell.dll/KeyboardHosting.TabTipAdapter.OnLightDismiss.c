/*
 * XREFs of ?OnLightDismiss@TabTipAdapter@KeyboardHosting@@QEAAJI@Z
 * Callers:
 *     ?OnDismiss@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ?ProcessChangeRequest@TabTipAdapter@KeyboardHosting@@AEAAJW4ShellRequestType@Text@Shell@Internal@Windows@@I@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnLightDismiss(KeyboardHosting::TabTipAdapter *this, __int64 a2)
{
  unsigned int v3; // edi
  int v4; // ebx
  const char *v5; // r9
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0;
  v3 = a2;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 16) + 192LL))(
         *((_QWORD *)this + 16),
         a2,
         &v9);
  if ( v4 < 0 )
  {
    v6 = 2908LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  if ( v9 )
  {
    v4 = KeyboardHosting::TabTipAdapter::ProcessChangeRequest((__int64)this, 2, v3, v5);
    if ( v4 < 0 )
    {
      v6 = 2912LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
