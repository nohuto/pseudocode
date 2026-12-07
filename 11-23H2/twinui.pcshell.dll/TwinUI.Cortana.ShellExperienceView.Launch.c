/*
 * XREFs of ?Launch@ShellExperienceView@Cortana@TwinUI@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z
 */

__int64 __fastcall TwinUI::Cortana::ShellExperienceView::Launch(HSTRING *this, HSTRING a2)
{
  CSingleViewShellExperience *v2; // rbx

  v2 = (CSingleViewShellExperience *)(this + 4);
  CSingleViewShellExperience::SetArgs(this + 4, a2);
  return CSingleViewShellExperience::Launch(v2);
}
