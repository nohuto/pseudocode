/*
 * XREFs of ?Initialize@VoicePackageSetting@Speech@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012F6B0
 * Callers:
 *     ?CreateInstance@VoicePackageSetting@Speech@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x18012EE4C (-CreateInstance@VoicePackageSetting@Speech@SystemSettings@@SAJAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800780CC (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SetLanguageFromTag@VoicePackageSetting@Speech@SystemSettings@@AEAAJXZ @ 0x18012F7E4 (-SetLanguageFromTag@VoicePackageSetting@Speech@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::Initialize(
        SystemSettings::Speech::VoicePackageSetting *this,
        char *a2)
{
  char *v3; // rcx
  int v4; // eax
  const char *v5; // r9
  unsigned int v6; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (char *)this + 256;
  try
  {
    std::wstring::operator=(v3, a2);
    *((_DWORD *)this + 72) = 0;
    *((_BYTE *)this + 292) = 0;
    v4 = SystemSettings::Speech::VoicePackageSetting::SetLanguageFromTag(this);
    v6 = v4;
    if ( v4 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x116,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v4);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x119,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
                           v5);
  }
  return result;
}
