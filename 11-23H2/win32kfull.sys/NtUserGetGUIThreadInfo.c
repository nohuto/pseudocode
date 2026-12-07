/*
 * XREFs of NtUserGetGUIThreadInfo
 * Callers:
 *     <none>
 * Callees:
 *     _GetGUIThreadInfo
 *     memset_0
 *     UserSetLastError
 */

BOOL NtUserGetGUIThreadInfo(ULONG idThread, PGUITHREADINFO pgui)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rbx
  __int64 v7; // rax
  _BYTE *v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int GUIThreadInfo; // ebx
  __int64 v12; // r8
  __int64 v13; // r9
  _OWORD v15[4]; // [rsp+50h] [rbp-58h] BYREF
  __int64 v16; // [rsp+90h] [rbp-18h]

  memset_0(v15, 0, 0x48uLL);
  EnterSharedCrit(v5, v4);
  if ( idThread )
  {
    v6 = (_QWORD *)PtiFromThreadId(idThread);
    if ( !v6 )
    {
      UserSetLastError(87);
      GUIThreadInfo = 0;
      goto LABEL_12;
    }
  }
  else
  {
    v6 = 0LL;
  }
  if ( PsGetCurrentProcessWow64Process() )
  {
    v7 = 0LL;
  }
  else
  {
    v7 = 3LL;
  }
  if ( (v7 & (unsigned __int64)pgui) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  v8 = pgui;
  if ( (unsigned __int64)pgui >= MmUserProbeAddress )
  {
    v8 = (_BYTE *)MmUserProbeAddress;
  }
  *v8 = *v8;
  v8[71] = v8[71];
  LODWORD(v15[0]) = pgui->cbSize;
  GUIThreadInfo = GetGUIThreadInfo(v6, (__int64)v15);
  if ( GUIThreadInfo )
  {
    *(_OWORD *)&pgui->cbSize = v15[0];
    *(_OWORD *)&pgui->hwndFocus = v15[1];
    *(_OWORD *)&pgui->hwndMenuOwner = v15[2];
    *(_OWORD *)&pgui->hwndCaret = v15[3];
    *(_QWORD *)&pgui->rcCaret.right = v16;
  }
LABEL_12:
  UserSessionSwitchLeaveCrit(v10, v9, v12, v13);
  return GUIThreadInfo;
}
