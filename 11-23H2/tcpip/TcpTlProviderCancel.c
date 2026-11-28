/*
 * XREFs of TcpTlProviderCancel @ 0x1C014CD50
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout @ 0x1C0085F80 (NetioExpandKernelStackAndCallout.c)
 */

__int64 __fastcall TcpTlProviderCancel(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 v5; // r9
  _QWORD Parameter[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  v7 = 0LL;
  if ( !*(_QWORD *)(a2 + 16) )
    return 3221225485LL;
  Parameter[0] = a1;
  Parameter[1] = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  result = NetioExpandKernelStackAndCallout(
             (PRKMUTEX)InetNscb,
             TcpTlProviderCancelCalloutRoutine,
             Parameter,
             v5,
             LockArray_high,
             CurrentIrql);
  if ( (int)result >= 0 )
    return (unsigned int)v7;
  return result;
}
