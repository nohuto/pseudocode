/*
 * XREFs of ?ShouldLockAutoRotation@CAppLayout@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetItemCountOfType@CAppLayout@@AEAAIW4APP_LAYOUT_ITEM_TYPE@@@Z
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CAppLayout::ShouldLockAutoRotation(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  _BOOL8 v3; // rbx

  v2 = this + 2;
  AcquireSRWLockShared(this + 2);
  v3 = (unsigned int)CAppLayout::_GetItemCountOfType((__int64)&this[-5], 5) > 1;
  if ( v2 )
  {
    ReleaseSRWLockShared(v2);
  }
  return v3;
}
