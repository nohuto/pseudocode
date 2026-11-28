/*
 * XREFs of ?IsEduThemeWithType@EduThemeHelpers@@YA_NAEBU_GUID@@AEBW4EduThemeTypes@@@Z @ 0x1801559A0
 * Callers:
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z @ 0x1801551B0 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 */

char __fastcall EduThemeHelpers::IsEduThemeWithType(
        const GUID *this,
        const struct _GUID *a2,
        const enum EduThemeTypes *a3)
{
  GUID **i; // rcx
  OLECHAR *v5; // rax
  int v6; // r9d
  int v7; // edx
  OLECHAR sz[40]; // [rsp+20h] [rbp-68h] BYREF

  StringFromGUID2(this, sz, 39);
  for ( i = (GUID **)&unk_180314520; i != &`CEnumerableObjectCollection::QueryInterface'::`2'::qit; i += 3 )
  {
    if ( (*(_DWORD *)i & a2->Data1) != 0 )
    {
      v5 = sz;
      do
      {
        v6 = *(unsigned __int16 *)((char *)v5 + (char *)i[1] - (char *)sz);
        v7 = (unsigned __int16)*v5 - v6;
        if ( v7 )
          break;
        ++v5;
      }
      while ( v6 );
      if ( !v7 )
        return 1;
    }
  }
  return 0;
}
