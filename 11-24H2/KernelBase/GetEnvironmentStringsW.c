/*
 * XREFs of GetEnvironmentStringsW @ 0x1800DCAE0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

LPWCH __stdcall GetEnvironmentStringsW()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  const wchar_t *Environment; // rbx
  const wchar_t *v2; // rsi
  signed __int64 v3; // rbx
  WCHAR *Heap; // rax
  WCHAR *v5; // rdi

  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  RtlAcquirePebLock();
  Environment = (const wchar_t *)ProcessParameters->Environment;
  v2 = Environment;
  do
    Environment += wcslen(Environment) + 1;
  while ( *Environment );
  v3 = (char *)Environment - (char *)v2;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 1572864, v3 + 2);
  v5 = Heap;
  if ( Heap )
  {
    memcpy_0(Heap, v2, v3 + 2);
    RtlReleasePebLock();
    return v5;
  }
  else
  {
    RtlReleasePebLock();
    BaseSetLastNTError(-1073741801);
    return 0LL;
  }
}
