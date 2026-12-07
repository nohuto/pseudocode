/*
 * XREFs of ?OnEventQueued@ShellExperienceView@Cortana@TwinUI@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireViewEvent@ShellExperienceView@Cortana@TwinUI@@AEAAJPEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z
 */

__int64 __fastcall TwinUI::Cortana::ShellExperienceView::OnEventQueued(
        TwinUI::Cortana::ShellExperienceView *this,
        struct CSingleViewShellExperience *a2,
        HSTRING a3,
        struct Windows::Foundation::Collections::IPropertySet *a4)
{
  return TwinUI::Cortana::ShellExperienceView::_FireViewEvent(
           (TwinUI::Cortana::ShellExperienceView *)((char *)this - 40),
           a3,
           a4);
}
