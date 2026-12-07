/*
 * XREFs of ?IsInstalledSpeechLanguage@AddVoicesSingleton@Speech@SystemSettings@@QEAA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?get_IsEnabled@VoicePackageSetting@Speech@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
char __fastcall SystemSettings::Speech::AddVoicesSingleton::IsInstalledSpeechLanguage(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rbp
  char v5; // si
  _QWORD *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  _QWORD v10[2]; // [rsp+28h] [rbp-30h] BYREF

  v4 = *((_QWORD *)&xmmword_180386DA0 + 1);
  v3 = xmmword_180386DA0;
  v5 = 0;
  while ( v3 != v4 )
  {
    std::wstring::wstring(v10, v3);
    v6 = std::wstring::c_str(a2);
    if ( !(unsigned int)_o__wcsnicmp((__int64)v6, v7, v8) )
    {
      std::wstring::_Tidy_deallocate((__int64)v10);
      v5 = 1;
      break;
    }
    std::wstring::_Tidy_deallocate((__int64)v10);
    v3 += 32LL;
  }
  std::wstring::_Tidy_deallocate((__int64)a2);
  return v5;
}
