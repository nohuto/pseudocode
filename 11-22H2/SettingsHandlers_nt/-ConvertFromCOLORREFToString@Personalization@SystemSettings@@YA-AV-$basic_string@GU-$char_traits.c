/*
 * XREFs of ?ConvertFromCOLORREFToString@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z @ 0x18018C4B0
 * Callers:
 *     ?SetCurrentSelectingCustomThemeColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@K@Z @ 0x180193868 (-SetCurrentSelectingCustomThemeColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSet.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x18002A2A4 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x18002A334 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18002A334.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x180115FC8 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall SystemSettings::Personalization::ConvertFromCOLORREFToString(__int64 a1, int a2)
{
  unsigned __int16 v2; // di
  __int64 v4; // rsi
  __int64 v5; // rbx
  void *v6; // rax
  _QWORD *v7; // rax
  void *v8; // rax
  _QWORD *v9; // rax
  _QWORD v11[4]; // [rsp+30h] [rbp-89h] BYREF
  _BYTE v12[32]; // [rsp+50h] [rbp-69h] BYREF
  _QWORD v13[4]; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v14[32]; // [rsp+90h] [rbp-29h] BYREF
  _BYTE v15[32]; // [rsp+B0h] [rbp-9h] BYREF
  _BYTE v16[32]; // [rsp+D0h] [rbp+17h] BYREF

  v2 = a2;
  v4 = std::to_wstring((__int64)v16, BYTE2(a2));
  v5 = std::to_wstring((__int64)v15, HIBYTE(v2));
  v6 = (void *)std::to_wstring((__int64)v14, (unsigned __int8)v2);
  v7 = std::operator+<unsigned short>(v13, v6, (__int64)L",");
  v8 = (void *)std::operator+<unsigned short>((__int64)v12, (__int64)v7, v5);
  v9 = std::operator+<unsigned short>(v11, v8, (__int64)L",");
  std::operator+<unsigned short>(a1, (__int64)v9, v4);
  std::wstring::_Tidy_deallocate((__int64)v11);
  std::wstring::_Tidy_deallocate((__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)v13);
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v16);
  return a1;
}
