/*
 * XREFs of ??_EGetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801640B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801640F0 (--1GetMemoryInfoActionDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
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
