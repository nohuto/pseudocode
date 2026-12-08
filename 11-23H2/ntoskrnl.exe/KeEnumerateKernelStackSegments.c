/*
 * XREFs of KeEnumerateKernelStackSegments
 * Callers:
 *     DbgkpLkmdSnapKernelStack
 *     IoAddProcessThreadsToDump
 *     MmOutPageKernelStack
 *     PsDereferenceKernelStack
 *     PspReaper
 *     PspThreadDelete
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     KeGetNextKernelStackSegment
 *     memset
 */

__int64 __fastcall KeEnumerateKernelStackSegments(
        __int64 a1,
        __int64 (__fastcall *a2)(__int64, _OWORD *, __int64),
        __int64 a3)
{
  char NextKernelStackSegment; // bl
  __int64 v7; // rcx
  __int64 result; // rax
  __int64 v9; // r9
  _OWORD v10[4]; // [rsp+20h] [rbp-59h] BYREF
  _OWORD v11[4]; // [rsp+60h] [rbp-19h] BYREF

  memset(v10, 0, sizeof(v10));
  KeGetNextKernelStackSegment((_KTHREAD *)a1, v10, 1);
  do
  {
    v11[0] = v10[0];
    v11[1] = v10[1];
    v11[2] = v10[2];
    v11[3] = v10[3];
    NextKernelStackSegment = KeGetNextKernelStackSegment((_KTHREAD *)a1, v10, 0);
    result = a2(v7, v11, a3);
  }
  while ( NextKernelStackSegment );
  if ( (*(_DWORD *)(a1 + 116) & 0x800000) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 96);
    memset(&v10[2], 0, 32);
    *(_QWORD *)&v10[0] = v9 + (unsigned int)KeDecoupledStateSaveAreaLength;
    *((_QWORD *)&v10[0] + 1) = *(_QWORD *)&v10[0] - 12288LL;
    *((_QWORD *)&v10[1] + 1) = *(_QWORD *)&v10[0];
    *(_QWORD *)&v10[1] = v9;
    return a2(a1, v10, a3);
  }
  return result;
}
