/*
 * XREFs of _TestExclusiveModeMutex @ 0x1803F5A58
 * Callers:
 *     IsDirectXAppRunningFullScreen @ 0x1803F5AD0 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     WaitForSingleObject_0 @ 0x18009AE1A (WaitForSingleObject_0.c)
 *     ReleaseMutex_0 @ 0x18009AE32 (ReleaseMutex_0.c)
 *     CloseHandle_0 @ 0x18009AEED (CloseHandle_0.c)
 */

_BOOL8 TestExclusiveModeMutex()
{
  BOOL v0; // ebx
  HANDLE v1; // rax
  void *v2; // rdi
  DWORD v3; // eax

  v0 = 0;
  v1 = OpenMutexW(0x100000u, 0, L"Local\\__DDrawExclMode__");
  v2 = v1;
  if ( v1 )
  {
    v3 = WaitForSingleObject_0(v1, 0);
    if ( !v3 || v3 == 128 )
      ReleaseMutex_0(v2);
    else
      v0 = v3 == 258;
    CloseHandle_0(v2);
  }
  return v0;
}
