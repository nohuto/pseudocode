/*
 * XREFs of ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18005F524
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18005F23C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180063744 (-_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800B4060 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_88ea6016bf1429d7382d0b7fd60c85b0___ @ 0x18011F030 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_88ea6016bf1429d7382d0b7fd60c85b0__.c)
 */

__int64 __fastcall CListViewHost::UpdateImagesPerWorkArea(CListViewHost *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_88ea6016bf1429d7382d0b7fd60c85b0___(this);
  v2 = v1;
  if ( v1 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE8E,
      (int)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v1);
  return v2;
}
