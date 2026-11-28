/*
 * XREFs of ??_EGetAppxPackageActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F1A70
 * Callers:
 *     <none>
 * Callees:
 *     ??1IActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F1B6C (--1IActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::GetAppxPackageActionDef *__fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GetAppxPackageActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::IActionDef::~IActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x80uLL);
  return this;
}
