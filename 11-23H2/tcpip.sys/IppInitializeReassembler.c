/*
 * XREFs of IppInitializeReassembler
 * Callers:
 *     Ipv4pStartNextHeaderProcessor
 *     Ipv6pStartNextHeaderProcessor
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 *     TtCreateTable
 */

__int64 __fastcall IppInitializeReassembler(PKSPIN_LOCK SpinLock)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbp
  __int64 v3; // r8
  PVOID Table; // rax
  int v5; // eax
  const wchar_t *v7; // r9
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_RTL_DYNAMIC_HASH_TABLE *)(SpinLock + 1);
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)&CONTAINING_RECORD(SpinLock, _RTL_DYNAMIC_HASH_TABLE, Flags)->TableSize;
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    if ( unk_1C0222703 >= 0 )
    {
      return 3221225626LL;
    }
    v7 = L"reassembly hash table (IPNG)";
LABEL_11:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, v7);
    return 3221225626LL;
  }
  HashTable = (PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6);
  if ( !RtlCreateHashTable(&HashTable, 0, 0) )
  {
    RtlDeleteHashTable(v1);
    if ( unk_1C0222703 >= 0 )
    {
      return 3221225626LL;
    }
    v7 = L"reassembly fragment group hash table (IPNG)";
    goto LABEL_11;
  }
  Table = TtCreateTable(*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4, 120, 0);
  SpinLock[11] = (KSPIN_LOCK)Table;
  if ( Table )
  {
    KeInitializeSpinLock(SpinLock);
    KeInitializeSpinLock(SpinLock + 12);
    v5 = IppDefaultMemoryLimitOfBuffers;
    SpinLock[14] = 0LL;
    *((_DWORD *)SpinLock + 27) = v5;
    *((_WORD *)SpinLock + 60) = 32;
    return 0LL;
  }
  RtlDeleteHashTable(v1);
  RtlDeleteHashTable((PRTL_DYNAMIC_HASH_TABLE)(SpinLock + 6));
  if ( unk_1C0222703 < 0 )
  {
    v7 = L"reassembly timer table (IPNG)";
    goto LABEL_11;
  }
  return 3221225626LL;
}
