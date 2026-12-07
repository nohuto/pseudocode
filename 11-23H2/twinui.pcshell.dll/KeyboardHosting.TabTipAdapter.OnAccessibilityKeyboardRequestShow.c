/*
 * XREFs of ?OnAccessibilityKeyboardRequestShow@TabTipAdapter@KeyboardHosting@@QEAAJXZ
 * Callers:
 *     ?OnAccessibilityKeyboardRequestShow@TouchKeyboardExperienceManager@@UEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SendKeyboardSetVisible@IhmNotification@@YAX_N0@Z
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::OnAccessibilityKeyboardRequestShow(
        KeyboardHosting::TabTipAdapter *this)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v5; // rdx
  __int64 v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v10; // [rsp+38h] [rbp+10h] BYREF

  v2 = (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 32LL))((char *)this + 8);
  if ( v2 < 0 )
  {
    v3 = 2385LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  IhmNotification::SendKeyboardSetVisible(0LL, 0);
  LOBYTE(v5) = 1;
  (*(void (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 16) + 152LL))(*((_QWORD *)this + 16), v5, &v10);
  LOBYTE(v6) = 1;
  *((_BYTE *)this + 432) = 1;
  v2 = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(this, v6, v7, v8);
  if ( v2 < 0 )
  {
    v3 = 2396LL;
    goto LABEL_3;
  }
  return 0LL;
}
