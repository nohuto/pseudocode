/*
 * XREFs of IppInitializeReassembler @ 0x1C00C9E70
 * Callers:
 *     Ipv4pStartNextHeaderProcessor @ 0x1C00C9790 (Ipv4pStartNextHeaderProcessor.c)
 *     Ipv6pStartNextHeaderProcessor @ 0x1C00C9AD0 (Ipv6pStartNextHeaderProcessor.c)
 * Callees:
 *     TtCreateTable @ 0x1C008FE2C (TtCreateTable.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppInitializeReassembler(PKSPIN_LOCK SpinLock)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbp
  unsigned __int64 v3; // rdi
  __int64 v4; // r8
  __int64 Table; // rax
  int v6; // eax
  const wchar_t *v8; // r9
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_DYNAMIC_HASH_TABLE *)(SpinLock + 1);
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&CONTAINING_RECORD(SpinLock, _RTL_DYNAMIC_HASH_TABLE, Flags)->TableSize;
  v3 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    if ( byte_1C0221743 >= 0 )
      return 3221225626LL;
    v8 = L"reassembly hash table (IPNG)";
LABEL_11:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v4, v8);
    return 3221225626LL;
  }
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6);
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    RtlDeleteHashTable(v1);
    if ( byte_1C0221743 >= 0 )
      return 3221225626LL;
    v8 = L"reassembly fragment group hash table (IPNG)";
    goto LABEL_11;
  }
  Table = TtCreateTable(v3, 120, 0);
  SpinLock[11] = Table;
  if ( Table )
  {
    KeInitializeSpinLock(SpinLock);
    KeInitializeSpinLock(SpinLock + 12);
    v6 = IppDefaultMemoryLimitOfBuffers;
    SpinLock[14] = 0LL;
    *((_DWORD *)SpinLock + 27) = v6;
    *((_WORD *)SpinLock + 60) = 32;
    return 0LL;
  }
  RtlDeleteHashTable(v1);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6));
  if ( byte_1C0221743 < 0 )
  {
    v8 = L"reassembly timer table (IPNG)";
    goto LABEL_11;
  }
  return 3221225626LL;
}
