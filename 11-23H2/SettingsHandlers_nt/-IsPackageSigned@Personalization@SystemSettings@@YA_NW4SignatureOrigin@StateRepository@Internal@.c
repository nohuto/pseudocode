/*
 * XREFs of ?IsPackageSigned@Personalization@SystemSettings@@YA_NW4SignatureOrigin@StateRepository@Internal@Windows@winrt@@@Z @ 0x18016AAE0
 * Callers:
 *     ?SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA?AV?$vector@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCopilotHWKeyAppItem@DataModel@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@XZ @ 0x18016C784 (-SetAppsList@TextInput_CopilotHardwareKeyboardChoice@Personalization@SystemSettings@@AEAA-AV-$ve.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013E74 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

char __fastcall SystemSettings::Personalization::IsPackageSigned(int a1, __int64 a2, __int64 a3, const char *a4)
{
  int v4; // ecx
  int v5; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
    return 0;
  v4 = a1 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      if ( (unsigned int)(v5 - 1) > 1 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x8B9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
          a4);
    }
  }
  return 1;
}
