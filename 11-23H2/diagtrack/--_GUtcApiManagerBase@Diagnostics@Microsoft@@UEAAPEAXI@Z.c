/*
 * XREFs of ??_GUtcApiManagerBase@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801EC040
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019A7D8 (--1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

wil::details **__fastcall Microsoft::Diagnostics::UtcApiManagerBase::`scalar deleting destructor'(
        wil::details **this,
        char a2)
{
  Microsoft::Diagnostics::UtcApiManagerBase::~UtcApiManagerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
