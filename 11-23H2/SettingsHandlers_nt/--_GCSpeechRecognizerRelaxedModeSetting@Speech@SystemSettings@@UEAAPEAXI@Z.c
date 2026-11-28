/*
 * XREFs of ??_GCSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800C5A10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAA@XZ @ 0x1800C5648 (--1CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *__fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::`scalar deleting destructor'(
        SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting *this,
        char a2)
{
  SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::~CSpeechRecognizerRelaxedModeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
