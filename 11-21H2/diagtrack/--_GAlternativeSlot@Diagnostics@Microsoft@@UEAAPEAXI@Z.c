/*
 * XREFs of ??_GAlternativeSlot@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18025E300
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1AlternativeSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x18025E038 (--1AlternativeSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::AlternativeSlot *__fastcall Microsoft::Diagnostics::AlternativeSlot::`scalar deleting destructor'(
        Microsoft::Diagnostics::AlternativeSlot *this,
        char a2)
{
  Microsoft::Diagnostics::AlternativeSlot::~AlternativeSlot(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
