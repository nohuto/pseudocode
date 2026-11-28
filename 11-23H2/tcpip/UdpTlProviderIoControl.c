/*
 * XREFs of UdpTlProviderIoControl @ 0x1C0159330
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout @ 0x1C0085F80 (NetioExpandKernelStackAndCallout.c)
 */

__int64 __fastcall UdpTlProviderIoControl(__int64 a1, __int64 a2)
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
             UdpTlProviderIoControlCalloutRoutine,
             &Parameter,
             v4,
             LockArray_high,
             CurrentIrql);
  if ( (int)result >= 0 )
    return (unsigned int)v7;
  return result;
}
