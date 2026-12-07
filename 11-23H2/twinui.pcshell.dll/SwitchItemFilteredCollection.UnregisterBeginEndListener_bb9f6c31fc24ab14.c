/*
 * XREFs of ?UnregisterBeginEndListener@SwitchItemFilteredCollection@@UEAAJK@Z
 * Callers:
 *     ?UnregisterBeginEndListener@SwitchItemFilteredCollection@@WKI@EAAJK@Z
 * Callees:
 *     ?UnregisterBeginEndListener@ObservableObjectArray@@UEAAJK@Z
 */

// attributes: thunk
__int64 __fastcall SwitchItemFilteredCollection::UnregisterBeginEndListener(RTL_SRWLOCK *this, int a2)
{
  return ObservableObjectArray::UnregisterBeginEndListener(this, a2);
}
