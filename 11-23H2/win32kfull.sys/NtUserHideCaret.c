/*
 * XREFs of NtUserHideCaret
 * Callers:
 *     <none>
 * Callees:
 *     zzzHideCaret
 */

__int64 __fastcall NtUserHideCaret(__int64 a1)
{
  int v2; // ebx
  struct tagWND *v3; // rax

  EnterCrit(0LL, 0LL);
  v2 = 0;
  if ( !a1 )
  {
    v3 = 0LL;
    goto LABEL_3;
  }
  v3 = (struct tagWND *)ValidateHwnd(a1);
  if ( v3 )
  {
LABEL_3:
    v2 = zzzHideCaret(v3);
  }
  UserSessionSwitchLeaveCrit();
  return v2;
}
