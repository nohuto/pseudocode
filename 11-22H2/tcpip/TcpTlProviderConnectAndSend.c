/*
 * XREFs of TcpTlProviderConnectAndSend @ 0x1C014C710
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout @ 0x1C00855E0 (NetioExpandKernelStackAndCallout.c)
 */

__int64 __fastcall TcpTlProviderConnectAndSend(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 v6; // r9
  _QWORD Parameter[3]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+48h] [rbp-10h]

  v8 = 0LL;
  if ( !*(_QWORD *)(a3 + 48) )
    return 3221225488LL;
  Parameter[0] = a1;
  Parameter[1] = a2;
  Parameter[2] = a3;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  result = NetioExpandKernelStackAndCallout(
             (PRKMUTEX)InetNscb,
             (PEXPAND_STACK_CALLOUT)TcpTlProviderConnectCalloutRoutine,
             Parameter,
             v6,
             LockArray_high,
             CurrentIrql);
  if ( (int)result >= 0 )
    return (unsigned int)v8;
  return result;
}
