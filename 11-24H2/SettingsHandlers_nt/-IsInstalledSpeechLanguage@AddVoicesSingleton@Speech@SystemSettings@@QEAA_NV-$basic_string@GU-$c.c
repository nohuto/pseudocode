/*
 * XREFs of ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012763C
 * Callers:
 *     ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x18012FB60 (-get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003AAB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x180056330 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Speech::AddVoicesSingleton::IsInstalledSpeechLanguage(__int64 a1, void **a2)
{
  __int64 v3; // rbx
  __int64 v4; // rbp
  char v5; // si
  _QWORD *v6; // rax
  void *v8[2]; // [rsp+28h] [rbp-30h] BYREF

  v4 = *((_QWORD *)&xmmword_180409CE0 + 1);
  v3 = xmmword_180409CE0;
  v5 = 0;
  while ( v3 != v4 )
  {
    std::wstring::wstring((__int64)v8, v3);
    v6 = std::wstring::c_str(a2);
    if ( !(unsigned int)_o__wcsnicmp(v6) )
    {
      std::wstring::_Tidy_deallocate(v8);
      v5 = 1;
      break;
    }
    std::wstring::_Tidy_deallocate(v8);
    v3 += 32LL;
  }
  std::wstring::_Tidy_deallocate(a2);
  return v5;
}
