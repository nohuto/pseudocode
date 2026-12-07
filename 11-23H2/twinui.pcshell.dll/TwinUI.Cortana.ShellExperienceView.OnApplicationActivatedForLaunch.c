/*
 * XREFs of ?OnApplicationActivatedForLaunch@ShellExperienceView@Cortana@TwinUI@@EEAAJPEAVCSingleViewShellExperience@@J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireViewChanged@ShellExperienceView@Cortana@TwinUI@@AEAAJW4ShellExperienceViewChangeType@Experience@Shell@Internal@Windows@@J@Z
 */

__int64 __fastcall TwinUI::Cortana::ShellExperienceView::OnApplicationActivatedForLaunch(
        TwinUI::Cortana::ShellExperienceView *this,
        struct CSingleViewShellExperience *a2,
        int a3)
{
  return TwinUI::Cortana::ShellExperienceView::_FireViewChanged((__int64)this - 40, 0, a3);
}
