/*
 * XREFs of ??_ESetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802E2970
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1SetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802E2748 (--1SetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::SetRegKeyActionDef *__fastcall Microsoft::Diagnostics::SetRegKeyActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::SetRegKeyActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::SetRegKeyActionDef::~SetRegKeyActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
