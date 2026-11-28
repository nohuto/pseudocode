/*
 * XREFs of ?RuntimeClassInitialize@VoicePackageInstallEventListener@Speech@SystemSettings@@QEAAJAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18012EBB0
 * Callers:
 *     ??$MakeAndInitialize@VVoicePackageInstallEventListener@Speech@SystemSettings@@V123@AEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Details@WRL@Microsoft@@YAJPEAPEAVVoicePackageInstallEventListener@Speech@SystemSettings@@AEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1801212AC (--$MakeAndInitialize@VVoicePackageInstallEventListener@Speech@SystemSettings@@V123@AEBV-$vector@.c)
 * Callees:
 *     ??$_Assign_counted_range@PEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXPEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18012E8E0 (--$_Assign_counted_range@PEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vec.c)
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageInstallEventListener::RuntimeClassInitialize(
        __int64 a1,
        char **a2)
{
  char **v2; // rcx
  unsigned __int64 v3; // r8
  char *v4; // rdx
  const char *v5; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char **)(a1 + 24);
  v3 = (a2[1] - *a2) >> 5;
  v4 = *a2;
  try
  {
    std::vector<std::wstring>::_Assign_counted_range<std::wstring const *>(v2, v4, v3);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC,
                           (int)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\voicepackageinstalleventlistener.cpp",
                           v5);
  }
  return result;
}
