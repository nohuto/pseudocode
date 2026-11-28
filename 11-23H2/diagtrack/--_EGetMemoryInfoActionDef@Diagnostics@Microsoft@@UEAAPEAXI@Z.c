/*
 * XREFs of ??_EGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180119CC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x18015E4B0 (--1GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::GetMemoryInfoActionDef *__fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::`vector deleting destructor'(
        Microsoft::Diagnostics::GetMemoryInfoActionDef *this,
        char a2)
{
  Microsoft::Diagnostics::GetMemoryInfoActionDef::~GetMemoryInfoActionDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xD0uLL);
  return this;
}
