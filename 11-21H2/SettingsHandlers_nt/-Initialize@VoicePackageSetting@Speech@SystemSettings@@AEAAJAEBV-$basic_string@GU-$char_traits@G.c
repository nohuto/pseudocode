/*
 * XREFs of ?Initialize@VoicePackageSetting@Speech@SystemSettings@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6DF4
 * Callers:
 *     ?AddToCollection@DownloadVoicesHelper@Speech@SystemSettings@@CAJPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D48EC (-AddToCollection@DownloadVoicesHelper@Speech@SystemSettings@@CAJPEAV-$AgileObservableVector@PEAU.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?SetLanguageFromTag@VoicePackageSetting@Speech@SystemSettings@@AEAAJXZ @ 0x1800D6F0C (-SetLanguageFromTag@VoicePackageSetting@Speech@SystemSettings@@AEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::Initialize(
        SystemSettings::Speech::VoicePackageSetting *this,
        char **a2)
{
  char **v3; // rcx
  unsigned __int64 v4; // r8
  int v5; // eax
  const char *v6; // r9
  unsigned int v7; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v3 = (char **)((char *)this + 256);
    if ( v3 != a2 )
    {
      v4 = (unsigned __int64)a2[2];
      if ( (unsigned __int64)a2[3] >= 8 )
        a2 = (char **)*a2;
      std::wstring::assign(v3, a2, v4);
    }
    *((_DWORD *)this + 72) = 0;
    *((_BYTE *)this + 292) = 0;
    v5 = SystemSettings::Speech::VoicePackageSetting::SetLanguageFromTag(this);
    v7 = v5;
    if ( v5 >= 0 )
    {
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x107,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
        (const char *)(unsigned int)v5);
      result = v7;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10A,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackage.cpp",
                           v6);
  }
  return result;
}
