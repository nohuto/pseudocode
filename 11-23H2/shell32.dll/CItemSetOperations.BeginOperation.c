/*
 * XREFs of ?BeginOperation@CItemSetOperations@@UEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_BeginEnumTask@CItemSetOperations@@AEAAJW4ITEM_SET_OPERATION@@PEAUIItemSetOperationCallback@@@Z
 *     ?_BeginFilterTask@CItemSetOperations@@AEAAJPEAUIItemSetOperationCallback@@@Z
 *     ?_BeginSortTask@CItemSetOperations@@AEAAJPEAUIItemSetOperationCallback@@@Z
 */

__int64 __fastcall CItemSetOperations::BeginOperation(__int64 a1, int a2, struct IItemSetOperationCallback *a3)
{
  __int64 result; // rax

  result = 2147500037LL;
  if ( *(_QWORD *)(a1 + 32) )
  {
    if ( a2 )
    {
      switch ( a2 )
      {
        case 1:
          return CItemSetOperations::_BeginSortTask((CItemSetOperations *)(a1 - 16), a3);
        case 2:
          if ( !*(_QWORD *)(a1 + 88) )
          {
            return CItemSetOperations::_BeginFilterTask((CItemSetOperations *)(a1 - 16), a3);
          }
          a2 = 2;
          break;
        case 3:
          break;
        default:
          return 2147500033LL;
      }
    }
    return CItemSetOperations::_BeginEnumTask(a1 - 16, a2, (__int64)a3);
  }
  return result;
}
