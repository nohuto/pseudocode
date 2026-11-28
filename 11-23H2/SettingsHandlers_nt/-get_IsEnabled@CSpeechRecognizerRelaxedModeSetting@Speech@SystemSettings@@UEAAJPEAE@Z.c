/*
 * XREFs of ?get_IsEnabled@CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAAJPEAE@Z @ 0x1800C7ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetNumberOfSpeechRecognizerLanguages@Speech@SystemSettings@@YAJPEAI@Z @ 0x1800C61B4 (-GetNumberOfSpeechRecognizerLanguages@Speech@SystemSettings@@YAJPEAI@Z.c)
 */

__int64 __fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::get_IsEnabled(
        SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *this,
        bool *a2)
{
  int NumberOfSpeechRecognizerLanguages; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  NumberOfSpeechRecognizerLanguages = SystemSettings::Speech::GetNumberOfSpeechRecognizerLanguages(
                                        (SystemSettings::Speech *)&v7,
                                        (unsigned int *)a2);
  v4 = NumberOfSpeechRecognizerLanguages;
  if ( NumberOfSpeechRecognizerLanguages >= 0 )
  {
    *a2 = v7 != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x136,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\speech\\lib\\speech.cpp",
      (const char *)(unsigned int)NumberOfSpeechRecognizerLanguages);
    return v4;
  }
}
