/*
 * XREFs of ??_GUtcApiManagerBase@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1801ED160
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019B708 (--1UtcApiManagerBase@Diagnostics@Microsoft@@UEAA@XZ.c)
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
