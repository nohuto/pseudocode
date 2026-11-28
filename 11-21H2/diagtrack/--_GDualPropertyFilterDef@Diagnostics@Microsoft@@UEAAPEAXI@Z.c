/*
 * XREFs of ??_GDualPropertyFilterDef@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180132890
 * Callers:
 *     <none>
 * Callees:
 *     ??1DualPropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801328D0 (--1DualPropertyFilterDef@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::DualPropertyFilterDef *__fastcall Microsoft::Diagnostics::DualPropertyFilterDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::DualPropertyFilterDef *this,
        char a2)
{
  Microsoft::Diagnostics::DualPropertyFilterDef::~DualPropertyFilterDef(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x150uLL);
  return this;
}
