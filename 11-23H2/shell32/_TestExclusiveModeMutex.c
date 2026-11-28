/*
 * XREFs of _TestExclusiveModeMutex @ 0x18064E65C
 * Callers:
 *     IsDirectXAppRunningFullScreen @ 0x18064E6E8 (IsDirectXAppRunningFullScreen.c)
 * Callees:
 *     <none>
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
    v3 = WaitForSingleObject(v1, 0);
    if ( !v3 || v3 == 128 )
      ReleaseMutex(v2);
    else
      v0 = v3 == 258;
    CloseHandle(v2);
  }
  return v0;
}
