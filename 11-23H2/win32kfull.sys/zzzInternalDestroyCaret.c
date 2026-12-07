/*
 * XREFs of zzzInternalDestroyCaret
 * Callers:
 *     xxxCreateCaret
 *     xxxDestroyWindow
 *     zzzDestroyCaret
 * Callees:
 *     FindTimer
 *     xxxWindowEvent
 *     zzzInternalHideCaret
 */

void zzzInternalDestroyCaret()
{
  __int64 v0; // rbx
  __int64 *v1; // rdi
  struct tagWND *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  _QWORD v7[5]; // [rsp+30h] [rbp-28h] BYREF

  v7[2] = 0LL;
  zzzInternalHideCaret();
  v0 = *(_QWORD *)(gptiCurrent + 440LL);
  v1 = (__int64 *)(v0 + 304);
  if ( *(_QWORD *)(v0 + 352) )
  {
    FindTimer(*v1, 0xFFFFLL, 2u, 1, 0LL);
    *(_QWORD *)(v0 + 352) = 0LL;
  }
  *(_QWORD *)(v0 + 344) = 0LL;
  *(_DWORD *)(v0 + 316) = 0;
  v2 = (struct tagWND *)*v1;
  if ( *v1 )
  {
    v3 = *v1;
    v7[0] = *(_QWORD *)(gptiCurrent + 424LL);
    *(_QWORD *)(gptiCurrent + 424LL) = v7;
    v7[1] = v2;
    HMLockObject(v3);
    HMAssignmentUnlock((__int64)v1);
    xxxWindowEvent(0x8001u, v2, -8, 0, gdwDeferWinEvent != 0 ? 2 : 0);
    ThreadUnlock1(v5, v4, v6);
  }
}
