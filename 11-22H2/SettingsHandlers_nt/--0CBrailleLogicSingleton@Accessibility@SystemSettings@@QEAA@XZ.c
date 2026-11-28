/*
 * XREFs of ??0CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAA@XZ @ 0x18003352C
 * Callers:
 *     SystemSettings::Accessibility::_dynamic_initializer_for__g_brailleLogicSingleton__ @ 0x1800047C0 (SystemSettings--Accessibility--_dynamic_initializer_for__g_brailleLogicSingleton__.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ??0?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1800317C8 (--0-$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataMode.c)
 *     ??0?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18003289C (--0-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$less@V-$basic_stri.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@QEAA@XZ @ 0x18003290C (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@U-$hash@V-$.c)
 */

// Hidden C++ exception states: #wind=13
__int64 *__fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::CBrailleLogicSingleton(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  _DWORD *v1; // rax
  _QWORD *v2; // rax
  _DWORD *v4; // [rsp+38h] [rbp+10h]

  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>();
  SystemSettings::Accessibility::g_brailleLogicSingleton = (__int64)&SystemSettings::Accessibility::CBrailleLogicSingleton::`vftable';
  dword_180383668 = 0;
  v1 = operator new(0x18uLL);
  *(_OWORD *)v1 = 0LL;
  v1[2] = 1;
  v1[3] = 1;
  *(_QWORD *)v1 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleInstaller>::`vftable';
  *((_QWORD *)v1 + 2) = 0LL;
  qword_180383670 = (__int64)(v1 + 4);
  qword_180383678 = (__int64)v1;
  v4 = operator new(0x18uLL);
  *(_OWORD *)v4 = 0LL;
  v4[2] = 1;
  v4[3] = 1;
  *(_QWORD *)v4 = &std::_Ref_count_obj2<SystemSettings::Accessibility::BrailleInstaller>::`vftable';
  *((_QWORD *)v4 + 2) = 0LL;
  qword_180383680 = (__int64)(v4 + 4);
  qword_180383688 = (std::_Ref_count_base *)v4;
  qword_180383690 = 0LL;
  qword_1803836A0 = 0LL;
  qword_1803836A8 = 7LL;
  xmmword_1803836B0 = 0LL;
  qword_1803836C0 = 0LL;
  std::map<std::wstring,std::wstring>::map<std::wstring,std::wstring>(&qword_1803836C8);
  qword_1803836D8 = 0LL;
  xmmword_1803836E0 = 0LL;
  xmmword_1803836F0 = 0LL;
  qword_180383700 = 0LL;
  std::map<std::wstring,std::wstring>::map<std::wstring,std::wstring>(&qword_180383708);
  std::unordered_map<std::wstring,std::wstring>::unordered_map<std::wstring,std::wstring>((__int64)&unk_180383718);
  qword_180383758 = 0LL;
  xmmword_180383760 = 0LL;
  std::map<std::wstring,std::wstring>::map<std::wstring,std::wstring>(&qword_180383770);
  std::unordered_map<std::wstring,std::wstring>::unordered_map<std::wstring,std::wstring>((__int64)&unk_180383780);
  qword_1803837C0 = 0LL;
  qword_1803837C8 = 0LL;
  v2 = operator new(0x58uLL);
  *v2 = v2;
  v2[1] = v2;
  v2[2] = v2;
  *((_WORD *)v2 + 12) = 257;
  qword_1803837C0 = (__int64)v2;
  *(_OWORD *)&xmmword_1803837D0 = 0LL;
  xmmword_1803837E0 = 0LL;
  xmmword_1803837F0 = 0LL;
  xmmword_180383800 = 0LL;
  xmmword_180383810 = 0LL;
  dword_1803835C8 = 2;
  return &SystemSettings::Accessibility::g_brailleLogicSingleton;
}
