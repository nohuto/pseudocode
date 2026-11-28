/*
 * XREFs of ?HandleMenuMsg2@COpenWithMenu@@EEAAJI_K_JPEA_J@Z @ 0x1804215F0
 * Callers:
 *     ?HandleMenuMsg@COpenWithMenu@@EEAAJI_K_J@Z @ 0x180421660 (-HandleMenuMsg@COpenWithMenu@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x180421900 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 *     ?_MatchMenuItem@COpenWithMenu@@IEAAJGPEA_J@Z @ 0x180422B1C (-_MatchMenuItem@COpenWithMenu@@IEAAJGPEA_J@Z.c)
 */

__int64 __fastcall COpenWithMenu::HandleMenuMsg2(HMENU *this, int a2, unsigned __int16 a3, __int64 a4, __int64 *a5)
{
  __int64 v5; // rdi
  unsigned int v6; // ebx
  int v7; // edx
  unsigned int matched; // eax
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  v6 = 0;
  v10[0] = 0LL;
  v7 = a2 - 279;
  if ( v7 )
  {
    if ( v7 == 9 )
    {
      matched = COpenWithMenu::_MatchMenuItem((COpenWithMenu *)this, a3, v10);
      v5 = v10[0];
      v6 = matched;
    }
    else
    {
      v6 = -2147467263;
    }
  }
  else
  {
    COpenWithMenu::InitMenuPopup((COpenWithMenu *)this, this[7]);
  }
  if ( a5 )
    *a5 = v5;
  return v6;
}
