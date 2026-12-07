/*
 * XREFs of EditionIsGetAsyncKeyStateBlocked
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 EditionIsGetAsyncKeyStateBlocked()
{
  struct tagTHREADINFO *v0; // rdi
  unsigned int v1; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v3; // r8

  v0 = PtiCurrentShared();
  if ( *((_QWORD *)v0 + 58) != grpdeskRitInput )
  {
    return 1LL;
  }
  v1 = 0;
  if ( gptiForeground )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(gptiForeground);
    v3 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v3 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( v3 == *(_QWORD *)(gptiForeground + 432LL) )
    {
      return 0LL;
    }
  }
  LOBYTE(v1) = RtlAreAnyAccessesGranted(*((_DWORD *)v0 + 226), 0x18u) == 0;
  return v1;
}
