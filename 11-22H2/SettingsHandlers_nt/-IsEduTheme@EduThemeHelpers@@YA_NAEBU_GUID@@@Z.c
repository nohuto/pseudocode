/*
 * XREFs of ?IsEduTheme@EduThemeHelpers@@YA_NAEBU_GUID@@@Z @ 0x1800FCB2C
 * Callers:
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z @ 0x1800FBA8C (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 */

char __fastcall EduThemeHelpers::IsEduTheme(const GUID *this, const struct _GUID *a2)
{
  char v2; // bl
  _QWORD *v3; // rcx
  OLECHAR *v4; // rax
  int v5; // r9d
  int v6; // edx
  OLECHAR sz[40]; // [rsp+20h] [rbp-68h] BYREF

  v2 = 0;
  StringFromGUID2(this, sz, 39);
  v3 = &unk_1802AEE70;
  while ( 1 )
  {
    v4 = sz;
    do
    {
      v5 = *(unsigned __int16 *)((char *)v4 + v3[1] - (_QWORD)sz);
      v6 = (unsigned __int16)*v4 - v5;
      if ( v6 )
        break;
      ++v4;
    }
    while ( v5 );
    if ( !v6 )
      break;
    v3 += 3;
    if ( v3 == (_QWORD *)&tip::details::test_merged_data<_tip_DesktopStickerEditorLaunchTest>::c_details )
      return v2;
  }
  return 1;
}
