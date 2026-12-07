/*
 * XREFs of PspSyscallProviderServiceDispatch
 * Callers:
 *     PsSyscallProviderDispatch
 * Callees:
 *     _guard_dispatch_icall
 *     PspCaptureSystemServiceInMemoryArgs
 */

__int64 __fastcall PspSyscallProviderServiceDispatch(
        _QWORD *a1,
        __int64 (__fastcall *a2)(_QWORD, _QWORD, _QWORD, _QWORD),
        char a3)
{
  __int64 v5; // r8
  __int64 result; // rax
  _BYTE v7[136]; // [rsp+20h] [rbp-88h] BYREF

  v5 = a3 & 0xF;
  if ( !v5 )
  {
    return a2(a1[7], a1[8], a1[9], a1[10]);
  }
  result = PspCaptureSystemServiceInMemoryArgs((char *)(a1[48] + 40LL), v7, v5);
  if ( (int)result >= 0 )
  {
    return a2(a1[7], a1[8], a1[9], a1[10]);
  }
  return result;
}
