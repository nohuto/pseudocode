/*
 * XREFs of ??1?$unique_ptr@VICortanaWNFService@Cortana@TwinUI@@U?$default_delete@VICortanaWNFService@Cortana@TwinUI@@@wistd@@@wistd@@QEAA@XZ
 * Callers:
 *     _CortanaDesktopExperienceView::RuntimeClassInitialize_::_1_::dtor$0
 *     _CortanaDesktopExperienceView::RuntimeClassInitialize_::_1_::dtor$1
 *     _SearchAppDesktopExperienceView::RuntimeClassInitialize_::_1_::dtor$0
 *     _SearchAppDesktopExperienceView::RuntimeClassInitialize_::_1_::dtor$1
 * Callees:
 *     ?reset@?$unique_ptr@VICortanaWNFService@Cortana@TwinUI@@U?$default_delete@VICortanaWNFService@Cortana@TwinUI@@@wistd@@@wistd@@QEAAXPEAVICortanaWNFService@Cortana@TwinUI@@@Z
 */

void __fastcall wistd::unique_ptr<TwinUI::Cortana::ICortanaWNFService,wistd::default_delete<TwinUI::Cortana::ICortanaWNFService>>::~unique_ptr<TwinUI::Cortana::ICortanaWNFService,wistd::default_delete<TwinUI::Cortana::ICortanaWNFService>>(
        void **a1)
{
  wistd::unique_ptr<TwinUI::Cortana::ICortanaWNFService,wistd::default_delete<TwinUI::Cortana::ICortanaWNFService>>::reset(
    a1,
    0LL);
}
