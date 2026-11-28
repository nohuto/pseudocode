/*
 * XREFs of ?ConvertFromCOLORREFToString@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18015AB00
 * Callers:
 *     ?SetCurrentSelectingCustomThemeColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@K@Z @ 0x18015E6A8 (-SetCurrentSelectingCustomThemeColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSet.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180025918 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180025B3C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180025B3C.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x1801410E4 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall SystemSettings::Personalization::ConvertFromCOLORREFToString(__int64 *a1, int a2)
{
  unsigned __int16 v2; // di
  char **v4; // rsi
  char **v5; // rbx
  char **v6; // rax
  _QWORD *v7; // rax
  __int64 *v8; // rax
  _QWORD *v9; // rax
  char *v11[3]; // [rsp+28h] [rbp-81h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-69h]
  char *v13[3]; // [rsp+48h] [rbp-61h] BYREF
  unsigned __int64 v14; // [rsp+60h] [rbp-49h]
  char *v15[3]; // [rsp+68h] [rbp-41h] BYREF
  unsigned __int64 v16; // [rsp+80h] [rbp-29h]
  char *v17[3]; // [rsp+88h] [rbp-21h] BYREF
  unsigned __int64 v18; // [rsp+A0h] [rbp-9h]
  char *v19[3]; // [rsp+A8h] [rbp-1h] BYREF
  unsigned __int64 v20; // [rsp+C0h] [rbp+17h]
  char *v21; // [rsp+C8h] [rbp+1Fh] BYREF
  unsigned __int64 v22; // [rsp+E0h] [rbp+37h]

  v2 = a2;
  v4 = std::to_wstring(&v21, BYTE2(a2));
  v5 = std::to_wstring(v19, HIBYTE(v2));
  v6 = std::to_wstring(v17, (unsigned __int8)v2);
  v7 = (_QWORD *)std::operator+<unsigned short>((__int64)v15, v6, (void *)L",");
  v8 = std::operator+<unsigned short>((__int64 *)v13, v7, v5);
  v9 = (_QWORD *)std::operator+<unsigned short>((__int64)v11, v8, (void *)L",");
  std::operator+<unsigned short>(a1, v9, v4);
  if ( v12 >= 8 )
    std::_Deallocate<16,0>(v11[0], 2 * v12 + 2);
  v11[2] = 0LL;
  v12 = 7LL;
  LOWORD(v11[0]) = 0;
  if ( v14 >= 8 )
    std::_Deallocate<16,0>(v13[0], 2 * v14 + 2);
  v13[2] = 0LL;
  v14 = 7LL;
  LOWORD(v13[0]) = 0;
  if ( v16 >= 8 )
    std::_Deallocate<16,0>(v15[0], 2 * v16 + 2);
  v15[2] = 0LL;
  v16 = 7LL;
  LOWORD(v15[0]) = 0;
  if ( v18 >= 8 )
    std::_Deallocate<16,0>(v17[0], 2 * v18 + 2);
  v17[2] = 0LL;
  v18 = 7LL;
  LOWORD(v17[0]) = 0;
  if ( v20 >= 8 )
    std::_Deallocate<16,0>(v19[0], 2 * v20 + 2);
  v19[2] = 0LL;
  v20 = 7LL;
  LOWORD(v19[0]) = 0;
  if ( v22 >= 8 )
    std::_Deallocate<16,0>(v21, 2 * v22 + 2);
  return a1;
}
