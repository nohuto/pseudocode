/*
 * XREFs of TcpListenerAddPendingConnection @ 0x1C00A1C38
 * Callers:
 *     TcpInspectConnectionOnListener @ 0x1C00A1A50 (TcpInspectConnectionOnListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpListenerAddPendingConnection(__int64 a1, ULONG_PTR a2, int a3)
{
  unsigned int v3; // ebx
  __int64 Pool2; // rax

  v3 = 0;
  Pool2 = ExAllocatePool2(64LL, 40LL, 1129341780LL);
  if ( Pool2 )
  {
    *(_QWORD *)(Pool2 + 24) = a2;
    *(_DWORD *)(Pool2 + 32) = a3;
    *(_QWORD *)(Pool2 + 16) = a2;
    RtlInsertEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 224), (PRTL_DYNAMIC_HASH_TABLE_ENTRY)Pool2, a2, 0LL);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v3;
}
