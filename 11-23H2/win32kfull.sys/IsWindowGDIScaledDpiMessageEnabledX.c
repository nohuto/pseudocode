/*
 * XREFs of ?IsWindowGDIScaledDpiMessageEnabledX@@YA_NPEAUtagWND@@@Z
 * Callers:
 *     NtUserIsWindowGDIScaledDpiMessageEnabled
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     W32GetThreadWin32Thread
 */

char __fastcall IsWindowGDIScaledDpiMessageEnabledX(struct tagWND *a1)
{
  struct tagTHREADINFO *v2; // rax
  char v3; // dl

  if ( !W32GetThreadWin32Thread((__int64)KeGetCurrentThread()) )
  {
    return 0;
  }
  if ( !*((_QWORD *)PtiCurrentShared() + 58) )
  {
    return 0;
  }
  v2 = PtiCurrentShared();
  v3 = 1;
  if ( (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)v2 + 58) + 8LL) + 64LL) & 1) == 0
    || (*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL) & 0x4000000F) != 0x40000000
    || (*((_DWORD *)a1 + 80) & 0x100000) == 0 )
  {
    return 0;
  }
  return v3;
}
