/*
 * XREFs of InetCreateCompartmentSet @ 0x1C00BA984
 * Callers:
 *     UdpStartInetModule @ 0x1C00BBBB0 (UdpStartInetModule.c)
 *     TcpStartInetModule @ 0x1C00BC190 (TcpStartInetModule.c)
 * Callees:
 *     RtlInitializeScalableMrswLock @ 0x1C00BB29C (RtlInitializeScalableMrswLock.c)
 */

__int64 __fastcall InetCreateCompartmentSet(_QWORD *a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // edi
  __int64 Pool2; // rax
  _QWORD *v8; // rbx

  v6 = 0;
  Pool2 = ExAllocatePool2(64LL, 384LL, 1396928073LL);
  v8 = (_QWORD *)Pool2;
  if ( !Pool2 )
    return (unsigned int)-1073741801;
  if ( !RtlCreateHashTable((PRTL_DYNAMIC_HASH_TABLE *)(Pool2 + 320), 0, 0) )
  {
    ExFreePoolWithTag(v8, 0x53436E49u);
    return (unsigned int)-1073741801;
  }
  RtlInitializeScalableMrswLock(v8);
  v8[42] = a2;
  v8[43] = a3;
  v8[41] = 0LL;
  *a1 = v8;
  return v6;
}
