/*
 * XREFs of ?SetKeyboardBackgroundImagePath@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18015EBC4
 * Callers:
 *     ?_SetImage@TouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@EEAAJPEAUHWND__@@PEAUIStorageFile@Storage@Windows@@@Z @ 0x18013CE20 (-_SetImage@TouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@EEAAJPEAUHWND__@@.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetKeyboardBackgroundImagePath(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v2; // rbx
  __int64 *v3; // rdi
  unsigned __int64 v4; // rdx
  __int64 result; // rax

  v2 = a2;
  v3 = &qword_180336E70;
  if ( &qword_180336E70 != a2 )
  {
    if ( (unsigned __int64)a2[3] >= 8 )
      a2 = (__int64 *)*a2;
    std::wstring::assign((char **)&qword_180336E70, a2, v2[2]);
  }
  if ( *((_QWORD *)&xmmword_180336E80 + 1) >= 8uLL )
    v3 = (__int64 *)qword_180336E70;
  *((_QWORD *)qword_180336DE8 + 15) = v3;
  *((_BYTE *)qword_180336DE8 + 160) = 1;
  v4 = v2[3];
  if ( v4 >= 8 )
    std::_Deallocate<16,0>((char *)*v2, 2 * v4 + 2);
  result = 0LL;
  v2[2] = 0LL;
  v2[3] = 7LL;
  *(_WORD *)v2 = 0;
  return result;
}
