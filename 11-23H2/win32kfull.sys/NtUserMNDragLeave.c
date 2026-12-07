/*
 * XREFs of NtUserMNDragLeave
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxUnlockMenuStateInternal@@YAHPEAUtagMENUSTATE@@H@Z
 *     UnlockMFMWFPWindow
 *     xxxMNSetGapState
 */

__int64 NtUserMNDragLeave()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // rsi
  __int64 v4; // rcx
  __int64 v5; // rdi
  int v6; // r8d
  unsigned int v7; // edx
  struct tagWND *v8; // rcx

  EnterCrit(0LL, 0LL);
  v3 = 0LL;
  v4 = gptiCurrent;
  v5 = *(_QWORD *)(gptiCurrent + 616LL);
  if ( v5 )
  {
    v6 = *(_DWORD *)(v5 + 92);
    v7 = *(_DWORD *)(v5 + 88);
    v8 = *(struct tagWND **)(v5 + 80);
    ++*(_DWORD *)(v5 + 40);
    xxxMNSetGapState(v8, v7, v6, 0);
    UnlockMFMWFPWindow((__int64 *)(v5 + 80));
    *(_DWORD *)(v5 + 88) = -1;
    *(_DWORD *)(v5 + 8) &= ~0x8000u;
    *(_DWORD *)(v5 + 92) = 0;
    xxxUnlockMenuStateInternal((struct tagMENUSTATE *)v5, 1);
    v3 = 1LL;
  }
  UserSessionSwitchLeaveCrit(v4, v0, v1, v2);
  return v3;
}
