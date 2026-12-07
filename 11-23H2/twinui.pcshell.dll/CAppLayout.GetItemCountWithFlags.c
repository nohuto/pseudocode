/*
 * XREFs of ?GetItemCountWithFlags@CAppLayout@@UEAAIW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItemCountWithFlags@CAppLayout@@AEAAIW4APP_LAYOUT_ITEM_BEHAVIOR_FLAGS@@@Z
 */

__int64 __fastcall CAppLayout::GetItemCountWithFlags(RTL_SRWLOCK *a1, int a2)
{
  RTL_SRWLOCK *v4; // rsi
  unsigned int ItemCountWithFlags; // ebx

  v4 = a1 + 2;
  AcquireSRWLockShared(a1 + 2);
  ItemCountWithFlags = CAppLayout::_GetItemCountWithFlags((__int64)&a1[-5], a2);
  if ( v4 )
  {
    ReleaseSRWLockShared(v4);
  }
  return ItemCountWithFlags;
}
