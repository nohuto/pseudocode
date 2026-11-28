/*
 * XREFs of ComputePerProcHash @ 0x1C013E20C
 * Callers:
 *     InsertEndpointToPerProcEndpointTable @ 0x1C00589C4 (InsertEndpointToPerProcEndpointTable.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C0065798 (InetAcquireWildcardPortUnderLock.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C013F4B8 (LookupEndpointFromPerProcEndpointTable.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ComputePerProcHash(int a1, __int16 a2, __int64 a3)
{
  unsigned int v3; // eax
  unsigned int v4; // eax
  int v6; // [rsp+30h] [rbp+8h] BYREF
  __int16 v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = a3;
  v7 = a2;
  v6 = a1;
  v3 = RtlCompute37Hash(0LL, &v6, 4LL);
  v4 = RtlCompute37Hash(v3, &v7, 2LL);
  return RtlCompute37Hash(v4, &v8, 8LL);
}
