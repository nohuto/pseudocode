/*
 * XREFs of TcpTlProviderConnectAndSend @ 0x1C013BC00
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout @ 0x1C007B760 (NetioExpandKernelStackAndCallout.c)
 */

NTSTATUS __fastcall TcpTlProviderConnectAndSend(__int64 a1, __int64 a2, __int64 a3)
{
  NTSTATUS result; // eax
  unsigned int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 v6; // r9
  _QWORD Parameter[3]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+48h] [rbp-10h]

  v8 = 0LL;
  if ( !*(_QWORD *)(a3 + 48) )
    return -1073741808;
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
  if ( result >= 0 )
    return v8;
  return result;
}
