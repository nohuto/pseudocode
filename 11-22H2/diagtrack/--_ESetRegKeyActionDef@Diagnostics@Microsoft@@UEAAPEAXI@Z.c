/*
 * XREFs of ??_ESetRegKeyActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18031FB30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1SetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18031F90C (--1SetRegKeyActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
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
