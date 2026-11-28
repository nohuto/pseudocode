/*
 * XREFs of GetEnvironmentStringsW @ 0x18005FBC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 */

LPWCH __stdcall GetEnvironmentStringsW()
{
  PRTL_USER_PROCESS_PARAMETERS ProcessParameters; // rbx
  _WORD *Environment; // rbx
  _BYTE *v2; // rsi
  __int64 v3; // rax
  signed __int64 v4; // rbx
  WCHAR *Heap; // rax
  WCHAR *v6; // rdi

  ProcessParameters = NtCurrentPeb()->ProcessParameters;
  RtlAcquirePebLock();
  Environment = ProcessParameters->Environment;
  v2 = Environment;
  do
  {
    v3 = -1LL;
    do
      ++v3;
    while ( Environment[v3] );
    Environment += v3 + 1;
  }
  while ( *Environment );
  v4 = (char *)Environment - v2;
  Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, Flags + 1572864, v4 + 2);
  v6 = Heap;
  if ( Heap )
  {
    memcpy(Heap, v2, v4 + 2);
    RtlReleasePebLock();
    return v6;
  }
  else
  {
    RtlReleasePebLock();
    sub_18002BF60(-1073741801);
    return 0LL;
  }
}
