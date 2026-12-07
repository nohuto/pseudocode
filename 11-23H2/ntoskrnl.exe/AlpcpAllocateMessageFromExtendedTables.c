/*
 * XREFs of AlpcpAllocateMessageFromExtendedTables
 * Callers:
 *     AlpcpAllocateMessageFunction
 * Callees:
 *     ExAllocatePool2
 *     ExCreateHandleEx
 *     ExCreateHandleTable
 *     ExFreePoolWithTag
 *     ExpFreeHandleTable
 *     ExpRemoveHandleTable
 *     memset
 */

unsigned __int64 __fastcall AlpcpAllocateMessageFromExtendedTables(__int64 a1)
{
  _QWORD *Pool2; // rax
  _QWORD *v3; // rbx
  unsigned int v4; // edi
  __int64 i; // rsi
  _QWORD *v6; // rbx
  _QWORD *HandleTable; // rax
  __int64 Handle; // rax

  if ( !AlpcpSecondaryMessageTables )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'aHlA');
    v3 = Pool2;
    if ( !Pool2 )
    {
      return 0LL;
    }
    memset(Pool2 + 1, 0, 0xF8uLL);
    *v3 = AlpcMessageTable;
    if ( _InterlockedCompareExchange64(&AlpcpSecondaryMessageTables, (signed __int64)v3, 0LL) )
    {
      ExFreePoolWithTag(v3, 'aHlA');
    }
  }
  v4 = 1;
  for ( i = 8LL; ; i += 8LL )
  {
    v6 = *(_QWORD **)(i + AlpcpSecondaryMessageTables);
    if ( !v6 )
    {
      HandleTable = ExCreateHandleTable(0LL, 0);
      v6 = HandleTable;
      if ( !HandleTable )
      {
        return 0LL;
      }
      if ( _InterlockedCompareExchange64(
             (volatile signed __int64 *)(AlpcpSecondaryMessageTables + 8LL * v4),
             (signed __int64)HandleTable,
             0LL) )
      {
        ExpRemoveHandleTable((__int64)HandleTable);
        ExpFreeHandleTable(v6);
        v6 = *(_QWORD **)(i + AlpcpSecondaryMessageTables);
      }
    }
    Handle = ExCreateHandleEx((__int64)v6, a1, 0, 0, 0LL);
    if ( Handle )
    {
      break;
    }
    if ( ++v4 >= 0x20 )
    {
      return 0LL;
    }
  }
  return Handle | ((unsigned __int64)v4 << 26);
}
