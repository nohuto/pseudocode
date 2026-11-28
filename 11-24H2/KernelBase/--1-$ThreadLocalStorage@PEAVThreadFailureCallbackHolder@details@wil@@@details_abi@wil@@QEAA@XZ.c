/*
 * XREFs of ??1?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAA@XZ @ 0x1800633FC
 * Callers:
 *     ?WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z @ 0x18006334C (-WilInitialize_Result@wil@@YAXW4WilInitializeCommand@1@@Z.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::~ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>(
        _QWORD *a1)
{
  _QWORD *v1; // rsi
  _QWORD *v2; // rbx
  _QWORD *v3; // rdi
  void *v4; // r8
  BOOLEAN result; // al

  v1 = a1 + 10;
  v2 = a1;
  do
  {
    v3 = (_QWORD *)*v2;
    while ( v3 )
    {
      v4 = v3;
      v3 = (_QWORD *)v3[1];
      result = RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
    }
    *v2++ = 0LL;
  }
  while ( v2 != v1 );
  return result;
}
