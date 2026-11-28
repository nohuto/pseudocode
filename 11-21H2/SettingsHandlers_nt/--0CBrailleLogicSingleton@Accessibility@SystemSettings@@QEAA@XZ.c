/*
 * XREFs of ??0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ @ 0x18002B4A0
 * Callers:
 *     SystemSettings::Accessibility::_dynamic_initializer_for__g_brailleLogicSingleton__ @ 0x1800039D0 (SystemSettings--Accessibility--_dynamic_initializer_for__g_brailleLogicSingleton__.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18002A7DC (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$hash@V-$.c)
 */

// Hidden C++ exception states: #wind=13
void *__fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  _DWORD *v1; // rax
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  _DWORD *v7; // [rsp+38h] [rbp+10h]

  SystemSettings::Accessibility::g_brailleLogicSingleton = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::`vftable';
  dword_18033B6C8 = 0;
  hEvent = 0LL;
  word_18033B6E8 = 0;
  byte_18033B6EA = 0;
  InitializeCriticalSectionEx(&stru_18033B6F0, 0, 0);
  dword_18033B718 = 0;
  InitializeCriticalSectionEx(&stru_18033B720, 0, 0);
  hObject = 0LL;
  byte_18033B750 = 0;
  Cookie = 0LL;
  LODWORD(dword_18033B760) = -2147418113;
  qword_18033B6E0 = (__int64)&qword_18033B6D8;
  qword_18033B6D8 = (__int64)&qword_18033B6D8;
  SystemSettings::Accessibility::g_brailleLogicSingleton = &SystemSettings::Accessibility::CBrailleLogicSingleton::`vftable';
  word_18033B768 = 0;
  v1 = operator new(0x18uLL);
  *(_OWORD *)v1 = 0LL;
  v1[2] = 1;
  v1[3] = 1;
  *(_QWORD *)v1 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleInstaller>::`vftable';
  *((_QWORD *)v1 + 2) = 0LL;
  qword_18033B770 = (__int64)(v1 + 4);
  qword_18033B778 = (__int64)v1;
  v7 = operator new(0x18uLL);
  *(_OWORD *)v7 = 0LL;
  v7[2] = 1;
  v7[3] = 1;
  *(_QWORD *)v7 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleInstaller>::`vftable';
  *((_QWORD *)v7 + 2) = 0LL;
  qword_18033B780 = (__int64)(v7 + 4);
  qword_18033B788 = (__int64)v7;
  qword_18033B7A0 = 0LL;
  qword_18033B7A8 = 7LL;
  word_18033B790 = 0;
  xmmword_18033B7B0 = 0LL;
  qword_18033B7C0 = 0LL;
  qword_18033B7C8 = 0LL;
  qword_18033B7D0 = 0LL;
  v2 = operator new(0x60uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  qword_18033B7C8 = (__int64)v2;
  qword_18033B7D8 = 0LL;
  xmmword_18033B7E0 = 0LL;
  xmmword_18033B7F0 = 0LL;
  qword_18033B800 = 0LL;
  qword_18033B808 = 0LL;
  qword_18033B810 = 0LL;
  v3 = operator new(0x60uLL);
  *v3 = v3;
  v3[1] = v3;
  v3[2] = v3;
  *((_WORD *)v3 + 12) = 257;
  qword_18033B808 = (__int64)v3;
  std::unordered_map<std::wstring,std::wstring>::unordered_map<std::wstring,std::wstring>((__int64)&unk_18033B818);
  qword_18033B858 = 0LL;
  xmmword_18033B860 = 0LL;
  qword_18033B870 = 0LL;
  qword_18033B878 = 0LL;
  v4 = operator new(0x60uLL);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  qword_18033B870 = (__int64)v4;
  std::unordered_map<std::wstring,std::wstring>::unordered_map<std::wstring,std::wstring>((__int64)&unk_18033B880);
  qword_18033B8C0 = 0LL;
  qword_18033B8C8 = 0LL;
  v5 = operator new(0x58uLL);
  *v5 = v5;
  v5[1] = v5;
  v5[2] = v5;
  *((_WORD *)v5 + 12) = 257;
  qword_18033B8C0 = (__int64)v5;
  xmmword_18033B8D0 = 0LL;
  xmmword_18033B8E0 = 0LL;
  xmmword_18033B8F0 = 0LL;
  xmmword_18033B900 = 0LL;
  xmmword_18033B910 = 0LL;
  dword_18033B6C8 = 2;
  return &SystemSettings::Accessibility::g_brailleLogicSingleton;
}
