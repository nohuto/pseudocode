/*
 * XREFs of ??1CPropertyStoreHelper@@QEAA@XZ
 * Callers:
 *     _CLauncherTipContextMenu::_AddLinkToCommands_::_1_::dtor$3
 *     _CLauncherTipContextMenu::CleanupObsoleteLinks_::_1_::dtor$6
 *     _CLauncherTipContextMenu::CleanupObsoleteLinks_::_1_::dtor$7
 *     _FullScreenPositioner::ApplyPresentationChanges_::_1_::dtor$2
 *     _FullScreenPositioner::IsLightweightFullScreen_::_1_::dtor$2
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPropertyStoreHelper::~CPropertyStoreHelper(CPropertyStoreHelper *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *(_QWORD *)this = 0LL;
  }
}
