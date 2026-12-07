/*
 * XREFs of ?ConvertFromCOLORREFToString@Personalization@SystemSettings@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@Z
 * Callers:
 *     ?SetCurrentSelectingCustomThemeColor@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAUHSTRING__@@K@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
__int64 *__fastcall SystemSettings::Personalization::ConvertFromCOLORREFToString(__int64 *a1, int a2)
{
  unsigned __int16 v2; // di
  _QWORD *v4; // rsi
  _QWORD *v5; // rbx
  void **v6; // rax
  _QWORD *v7; // rax
  __int64 *v8; // rax
  _QWORD *v9; // rax
  _QWORD v11[4]; // [rsp+30h] [rbp-89h] BYREF
  __int64 v12[4]; // [rsp+50h] [rbp-69h] BYREF
  _QWORD v13[4]; // [rsp+70h] [rbp-49h] BYREF
  _BYTE v14[32]; // [rsp+90h] [rbp-29h] BYREF
  _BYTE v15[32]; // [rsp+B0h] [rbp-9h] BYREF
  _BYTE v16[32]; // [rsp+D0h] [rbp+17h] BYREF

  v2 = a2;
  v4 = (_QWORD *)std::to_wstring((__int64)v16, BYTE2(a2));
  v5 = (_QWORD *)std::to_wstring((__int64)v15, HIBYTE(v2));
  v6 = (void **)std::to_wstring((__int64)v14, (unsigned __int8)v2);
  v7 = std::operator+<unsigned short>(v13, v6, L",");
  v8 = std::operator+<unsigned short>(v12, v7, v5);
  v9 = std::operator+<unsigned short>(v11, (void **)v8, L",");
  std::operator+<unsigned short>(a1, v9, v4);
  std::wstring::_Tidy_deallocate((__int64)v11);
  std::wstring::_Tidy_deallocate((__int64)v12);
  std::wstring::_Tidy_deallocate((__int64)v13);
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v16);
  return a1;
}
