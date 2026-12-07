/*
 * XREFs of ?GetResizeDCompositionSynchronizationObject@@YAHPEAUHWND__@@PEAPEAUCompositionObject@@@Z
 * Callers:
 *     NtUserGetResizeDCompositionSynchronizationObject
 * Callees:
 *     _GetTopLevelWindow
 *     GreGetWindowResizeDCompositionSynchronizationObject
 */

__int64 __fastcall GetResizeDCompositionSynchronizationObject(__int64 a1, struct CompositionObject **a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct CompositionObject *v9; // rbx
  __int64 v10; // rsi
  unsigned int WindowResizeDCompositionSynchronizationObject; // edi
  __int64 TopLevelWindow; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int128 v17; // [rsp+20h] [rbp-28h] BYREF
  __int64 v18; // [rsp+30h] [rbp-18h]
  struct CompositionObject *v19; // [rsp+60h] [rbp+18h] BYREF

  v17 = 0LL;
  v18 = 0LL;
  EnterCrit(0LL, 0LL);
  v4 = ValidateHwnd(a1);
  v9 = 0LL;
  v10 = v4;
  if ( !v4 || (v6 = *(_QWORD *)(v4 + 40), v5 = (*(_WORD *)(v6 + 42) & 0x2FFFu) - 669, (v5 & 0xFFFFFFFD) == 0) )
  {
    WindowResizeDCompositionSynchronizationObject = 0;
    goto LABEL_9;
  }
  *(_QWORD *)&v17 = *(_QWORD *)(gptiCurrent + 424LL);
  *(_QWORD *)(gptiCurrent + 424LL) = &v17;
  *((_QWORD *)&v17 + 1) = v4;
  HMLockObject(v4);
  v19 = 0LL;
  WindowResizeDCompositionSynchronizationObject = 1;
  TopLevelWindow = GetTopLevelWindow(v10);
  if ( !TopLevelWindow )
  {
    goto LABEL_7;
  }
  v14 = *(_QWORD *)(TopLevelWindow + 40);
  v13 = *(_WORD *)(v14 + 42) & 0x2FFF;
  if ( (_DWORD)v13 == 669 )
  {
    goto LABEL_7;
  }
  WindowResizeDCompositionSynchronizationObject = GreGetWindowResizeDCompositionSynchronizationObject(
                                                    *(Gre::Base **)TopLevelWindow,
                                                    &v19);
  if ( WindowResizeDCompositionSynchronizationObject )
  {
    v9 = v19;
LABEL_7:
    *a2 = v9;
  }
  ThreadUnlock1(v14, v13, v15);
LABEL_9:
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return WindowResizeDCompositionSynchronizationObject;
}
