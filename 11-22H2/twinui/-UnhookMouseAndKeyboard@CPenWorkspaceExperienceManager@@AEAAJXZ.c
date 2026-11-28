/*
 * XREFs of ?UnhookMouseAndKeyboard@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x18023AE34
 * Callers:
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180234348 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 *     ?OnViewDestroyed@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180237E50 (-OnViewDestroyed@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPenWorkspaceExperienceManager::UnhookMouseAndKeyboard(CPenWorkspaceExperienceManager *this)
{
  if ( qword_18054BEC8 )
  {
    UnhookWindowsHookEx(qword_18054BEC8);
    qword_18054BEC8 = 0LL;
    byte_180555771 = 0;
    byte_180555770 = 0;
    byte_180555772 = 0;
  }
  if ( hhk )
  {
    UnhookWindowsHookEx(hhk);
    hhk = 0LL;
  }
  return 0LL;
}
