/*
 * XREFs of ?Add@?$CTSimpleArray@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@@@V?$CSimpleArrayStandardCompareHelper@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@@@V?$CSimpleArrayStandardMergeHelper@V?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@@@@@QEAAJ$$QEAV?$unique_ptr@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@U?$default_delete@USChoice@?$CHStringTaggedSpeechPlatformListSetting@URecognizedLanguage@SpeechRecognizer@Settings@SpeechPlatform@@@Speech@SystemSettings@@@std@@@std@@PEA_K@Z @ 0x1800C42FC
 * Callers:
 *     ?_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800C6CF0 (-_initializeChoicesAndDefault@CSpeechRecognizerSetting@Speech@SystemSettings@@MEAAJXZ.c)
 *     ?_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ @ 0x1800C7820 (-_initializeChoicesAndDefault@CTextToSpeechVoiceSetting@Speech@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z @ 0x180022D30 (-Realloc@CTCoAllocPolicy@@SAJPEAXK0_KPEAPEAX@Z.c)
 */

__int64 __fastcall CTSimpleArray<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>,4294967294,CTPolicyCoTaskMem<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>>,CSimpleArrayStandardCompareHelper<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>>,CSimpleArrayStandardMergeHelper<std::unique_ptr<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice,std::default_delete<SystemSettings::Speech::CHStringTaggedSpeechPlatformListSetting<SpeechPlatform::Settings::SpeechRecognizer::RecognizedLanguage>::SChoice>>>>::Add(
        __int64 a1,
        __int64 *a2,
        void *a3)
{
  unsigned int v4; // r8d
  __int64 v5; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // r8
  unsigned __int64 v11; // rdi
  _QWORD *v12; // rax
  __int64 v13; // rcx
  void *v15; // [rsp+50h] [rbp+18h] BYREF

  v15 = a3;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)(a1 + 24);
  if ( v5 == v7 )
  {
    v8 = v5 + 1;
    v9 = -2147024774;
    if ( v8 > 0xFFFFFFFE )
      goto LABEL_16;
    v9 = 0;
    if ( v8 <= v7 )
      goto LABEL_16;
    v10 = 2 * v7;
    if ( !is_mul_ok(v7, 2uLL) )
      return (unsigned int)-2147024362;
    v11 = v7 + 4096;
    if ( *(_QWORD *)(a1 + 24) <= 0x1000uLL )
      v11 = v10;
    if ( v8 > v11 )
    {
      v11 = v8;
    }
    else if ( v11 > 0xFFFFFFFE )
    {
      v11 = 4294967294LL;
    }
    v15 = 0LL;
    if ( !is_mul_ok(v11, 8uLL) )
      return (unsigned int)-2147024362;
    v9 = CTCoAllocPolicy::Realloc((IMalloc *)&v15, (v11 * (unsigned __int128)8uLL) >> 64, *(void **)a1, 8 * v11, &v15);
    v4 = v9;
    if ( v9 < 0 )
    {
LABEL_16:
      v4 = v9;
      if ( v9 < 0 )
        return v4;
    }
    else
    {
      *(_QWORD *)a1 = v15;
      *(_QWORD *)(a1 + 24) = v11;
    }
  }
  v12 = (_QWORD *)(*(_QWORD *)a1 + 8 * (*(_QWORD *)(a1 + 8))++);
  if ( v12 )
  {
    v13 = *a2;
    *a2 = 0LL;
    *v12 = v13;
  }
  return v4;
}
