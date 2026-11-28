/*
 * XREFs of ??_ECImmersiveShellNotifier@@UEAAPEAXI@Z @ 0x18008EA28
 * Callers:
 *     ??_ECImmersiveShellNotifier@@WBI@EAAPEAXI@Z @ 0x1800E82A0 (--_ECImmersiveShellNotifier@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CImmersiveShellNotifier@@UEAA@XZ @ 0x18008EA68 (--1CImmersiveShellNotifier@@UEAA@XZ.c)
 */

CImmersiveShellNotifier *__fastcall CImmersiveShellNotifier::`vector deleting destructor'(
        CImmersiveShellNotifier *this,
        char a2)
{
  CImmersiveShellNotifier::~CImmersiveShellNotifier(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
