/*
 * XREFs of ?Release@CShortcut@@UEAAKXZ @ 0x180664000
 * Callers:
 *     ?Release@CShortcut@@W7EAAKXZ @ 0x180181BD0 (-Release@CShortcut@@W7EAAKXZ.c)
 *     ?CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatch@@@Z @ 0x180663D34 (-CShortcut_CreateIDispatch@@YAJPEAUHWND__@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUIDispatc.c)
 * Callees:
 *     ??_GCShortcut@@EEAAPEAXI@Z @ 0x180663CF8 (--_GCShortcut@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShortcut::Release(CShortcut *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 16);
  if ( !v1 && this )
    CShortcut::`scalar deleting destructor'(this, 1);
  return v1;
}
