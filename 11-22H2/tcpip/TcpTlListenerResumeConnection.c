/*
 * XREFs of TcpTlListenerResumeConnection @ 0x1C00A09F0
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout @ 0x1C00855E0 (NetioExpandKernelStackAndCallout.c)
 */

__int64 __fastcall TcpTlListenerResumeConnection(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 v4; // r9
  __int64 result; // rax
  __int64 Parameter; // [rsp+30h] [rbp-18h] BYREF
  __int64 v7; // [rsp+38h] [rbp-10h]

  v7 = 0LL;
  Parameter = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  result = NetioExpandKernelStackAndCallout(
             (PRKMUTEX)InetNscb,
             (PEXPAND_STACK_CALLOUT)TcpTlListenerResumeConnectionCalloutRoutine,
             &Parameter,
             v4,
             LockArray_high,
             CurrentIrql);
  if ( (int)result >= 0 )
    return (unsigned int)v7;
  return result;
}
