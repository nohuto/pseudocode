/*
 * XREFs of NtUserGetClipboardViewer
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckClipboardAccess@@YAPEAUtagWINDOWSTATION@@XZ
 */

__int64 __fastcall NtUserGetClipboardViewer(__int64 a1, __int64 a2)
{
  struct tagWINDOWSTATION *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 *v8; // rax

  EnterSharedCrit(a1, a2);
  v2 = CheckClipboardAccess();
  v7 = 0LL;
  if ( v2 )
  {
    v8 = (__int64 *)*((_QWORD *)v2 + 13);
    if ( v8 )
    {
      v7 = *v8;
    }
  }
  UserSessionSwitchLeaveCrit(v4, v3, v5, v6);
  return v7;
}
