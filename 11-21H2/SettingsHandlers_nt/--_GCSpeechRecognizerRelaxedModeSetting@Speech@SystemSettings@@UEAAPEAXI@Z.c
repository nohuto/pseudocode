/*
 * XREFs of ??_GCSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAAPEAXI@Z @ 0x1800C4240
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAA@XZ @ 0x1800C3D48 (--1CSpeechRecognizerRelaxedModeSetting@Speech@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::Speech::CSpeechRecognizerRelaxedModeSetting::~CSpeechRecognizerRelaxedModeSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
