/*
 * XREFs of ?_HidePopup@CMultiComplete@@AEAAXXZ
 * Callers:
 *     ?_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z
 *     ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z
 *     ?Destroy@CMultiComplete@@UEAAJXZ
 *     ?Show@CMultiComplete@@UEAAJH@Z
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z
 * Callees:
 *     ??$SafeRelease@UIListViewPopup@@@@YAXPEAPEAUIListViewPopup@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CMultiComplete::_HidePopup(CMultiComplete *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)((char *)this + 64);
  v2 = *((_QWORD *)this + 8);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 152LL))(v2, 0LL);
    SafeRelease<IListViewPopup>(v1);
  }
}
