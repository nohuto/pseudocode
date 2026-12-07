/*
 * XREFs of ValidateHwndIAM
 * Callers:
 *     ?ValidateHWNDIA@@YAHPEAUHWND__@@PEAPEAUtagWND@@@Z
 *     NtUserSetBridgeWindowChild
 *     NtUserSetWindowPos
 *     NtUserShellMigrateWindow
 *     NtUserShellSetWindowPos
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     IAMThreadAccessGranted
 */

__int64 __fastcall ValidateHwndIAM(__int64 a1)
{
  int v2; // eax
  __int64 result; // rax
  struct tagTHREADINFO *v4; // rdi
  int v5; // ebx

  LOBYTE(v2) = IAMThreadAccessGranted(gptiCurrent);
  if ( !v2 )
  {
    return ValidateHwnd(a1);
  }
  v4 = PtiCurrentShared();
  v5 = *((_DWORD *)v4 + 389);
  *((_DWORD *)v4 + 389) = 0;
  result = ValidateHwnd(a1);
  *((_DWORD *)v4 + 389) = v5;
  return result;
}
