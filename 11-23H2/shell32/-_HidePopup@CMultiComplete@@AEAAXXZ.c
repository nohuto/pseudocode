/*
 * XREFs of ?_HidePopup@CMultiComplete@@AEAAXXZ @ 0x18059E3C8
 * Callers:
 *     ?Destroy@CMultiComplete@@UEAAJXZ @ 0x18059CAE0 (-Destroy@CMultiComplete@@UEAAJXZ.c)
 *     ?Show@CMultiComplete@@UEAAJH@Z @ 0x18059D680 (-Show@CMultiComplete@@UEAAJH@Z.c)
 *     ?StartComplete@CMultiComplete@@UEAAJPEBG@Z @ 0x18059D750 (-StartComplete@CMultiComplete@@UEAAJPEBG@Z.c)
 *     ?_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18059DBE8 (-_EditSubclassProc@CMultiComplete@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z @ 0x18059E470 (-_OnEnumComplete@CMultiComplete@@AEAAHPEAUMCENUMRESULTS@@J@Z.c)
 *     ?_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z @ 0x18059E550 (-_OnSearchComplete@CMultiComplete@@AEAAHPEAUMCSEARCHRESULTS@@J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIListViewPopup@@@@YAXPEAPEAUIListViewPopup@@@Z @ 0x1802888C4 (--$SafeRelease@UIListViewPopup@@@@YAXPEAPEAUIListViewPopup@@@Z.c)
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
