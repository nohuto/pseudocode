/*
 * XREFs of IppInitializeIpnLockedSet
 * Callers:
 *     IppCreateCompartment
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppInitializeIpnLockedSet(PKSPIN_LOCK SpinLock, int a2)
{
  unsigned int v2; // r8d
  char v4; // al
  __int64 v5; // r8
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp+8h] BYREF

  v2 = 8 * a2;
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&CONTAINING_RECORD(SpinLock, _RTL_DYNAMIC_HASH_TABLE, Flags)->DivisorMask;
  if ( IppDefaultMemoryLimitOfBuffers / 0x88u && v2 > IppDefaultMemoryLimitOfBuffers / 0x88u )
  {
    v2 = IppDefaultMemoryLimitOfBuffers / 0x88u;
  }
  v4 = TcpipIsServerSKU;
  *((_DWORD *)SpinLock + 15) = v2;
  *((_DWORD *)SpinLock + 14) = 0;
  if ( RtlCreateHashTableEx(&HashTable, v4 != 0 ? 256 : 128, 0, 0) )
  {
    KeInitializeSpinLock(SpinLock);
    *((_DWORD *)SpinLock + 2) = 0;
    return 0LL;
  }
  else
  {
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"neighbor set (IPNG)");
    }
    return 3221225626LL;
  }
}
