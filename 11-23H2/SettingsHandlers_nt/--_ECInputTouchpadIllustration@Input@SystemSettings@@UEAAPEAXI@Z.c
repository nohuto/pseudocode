/*
 * XREFs of ??_ECInputTouchpadIllustration@Input@SystemSettings@@UEAAPEAXI@Z @ 0x1801A5CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ @ 0x1801A5B48 (--1CInputTouchpadIllustration@Input@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::Input::CInputTouchpadIllustration *__fastcall SystemSettings::Input::CInputTouchpadIllustration::`vector deleting destructor'(
        SystemSettings::Input::CInputTouchpadIllustration *this,
        char a2)
{
  SystemSettings::Input::CInputTouchpadIllustration::~CInputTouchpadIllustration(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
