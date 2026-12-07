/*
 * XREFs of InetCreateCompartmentSet
 * Callers:
 *     TcpStartInetModule
 *     UdpStartInetModule
 * Callees:
 *     RtlInitializeScalableMrswLock
 */

__int64 __fastcall InetCreateCompartmentSet(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // edi
  PVOID Pool2; // rax
  _QWORD *v8; // rbx

  v6 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x180uLL, 'SCnI');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return (unsigned int)-1073741801;
  }
  if ( !RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)Pool2 + 40, 0, 0) )
  {
    ExFreePoolWithTag(v8, 'SCnI');
    return (unsigned int)-1073741801;
  }
  RtlInitializeScalableMrswLock((__int64)v8);
  v8[42] = a2;
  v8[43] = a3;
  v8[41] = 0LL;
  *a1 = v8;
  return v6;
}
