/*
 * XREFs of ?UpdateImagesPerWorkArea@CListViewHost@@AEAAJXZ
 * Callers:
 *     ?_ViewSubclassWndProc@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c8713a9d0a8527b3e2a3daf84d2272e9___
 */

__int64 __fastcall CListViewHost::UpdateImagesPerWorkArea(CListViewHost *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CListViewHost *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = this;
  v1 = CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c8713a9d0a8527b3e2a3daf84d2272e9___(this, &v5);
  v2 = v1;
  if ( v1 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4201LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)v1);
  }
  return v2;
}
