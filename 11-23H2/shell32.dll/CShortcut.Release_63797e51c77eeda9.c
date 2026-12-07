/*
 * XREFs of ?Release@CShortcut@@UEAAKXZ
 * Callers:
 *     ?CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatch@@@Z
 *     ?Release@CShortcut@@W7EAAKXZ
 * Callees:
 *     ??_GCShortcut@@EEAAPEAXI@Z
 */

__int64 __fastcall CShortcut::Release(CShortcut *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
  {
    CShortcut::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
