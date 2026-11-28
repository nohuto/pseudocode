/*
 * XREFs of ?SetDefaultVoiceLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800CFF84
 * Callers:
 *     ?SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x1800C6B30 (-SetValue@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJPEAUHSTRING__@@@Z.c)
 *     ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800C7820 (-_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002A534 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?NotifyVoiceSelectionChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800CEEA0 (-NotifyVoiceSelectionChanged@AddVoicesSingleton@Speech@SystemSettings@@QEAAXAEBV-$basic_string@G.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Speech::AddVoicesSingleton::SetDefaultVoiceLanguage(
        __int64 a1,
        unsigned __int64 *a2)
{
  __int64 v3; // rcx
  char *v4; // rdx
  __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  __int64 result; // rax
  char *v8[3]; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v9; // [rsp+40h] [rbp-18h]

  std::wstring::wstring(v8, (__int64)&word_18033CE08);
  if ( &word_18033CE08 != (__int16 *)a2 )
  {
    v4 = (char *)a2;
    if ( a2[3] >= 8 )
      v4 = (char *)*a2;
    std::wstring::assign((char **)&word_18033CE08, v4, a2[2]);
  }
  SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceSelectionChanged(v3, v8, 0);
  SystemSettings::Speech::AddVoicesSingleton::NotifyVoiceSelectionChanged(v5, (char **)a2, 0);
  if ( v9 >= 8 )
    std::_Deallocate<16,0>(v8[0], 2 * v9 + 2);
  v6 = a2[3];
  if ( v6 >= 8 )
    std::_Deallocate<16,0>((char *)*a2, 2 * v6 + 2);
  result = 0LL;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  return result;
}
