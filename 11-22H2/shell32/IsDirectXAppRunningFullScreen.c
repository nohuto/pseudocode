/*
 * XREFs of IsDirectXAppRunningFullScreen @ 0x18064F128
 * Callers:
 *     ?DoAutorun@CAutoPlayParams@@QEAAJXZ @ 0x18035B7F0 (-DoAutorun@CAutoPlayParams@@QEAAJXZ.c)
 * Callees:
 *     _TestExclusiveModeMutex @ 0x18064F09C (_TestExclusiveModeMutex.c)
 */

_BOOL8 IsDirectXAppRunningFullScreen()
{
  BOOL v0; // ebx
  HANDLE v1; // rax
  void *v2; // rdi
  DWORD v3; // eax

  v0 = 0;
  v1 = OpenMutexW(0x100000u, 0, L"Local\\__DDrawCheckExclMode__");
  v2 = v1;
  if ( v1 )
  {
    v3 = WaitForSingleObject(v1, 0x1Eu);
    if ( !v3 || v3 == 128 )
    {
      v0 = TestExclusiveModeMutex();
      ReleaseMutex(v2);
    }
    CloseHandle(v2);
  }
  return v0;
}
