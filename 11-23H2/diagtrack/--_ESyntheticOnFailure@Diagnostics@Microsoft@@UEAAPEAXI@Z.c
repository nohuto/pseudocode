/*
 * XREFs of ??_ESyntheticOnFailure@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18023F6D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800720E8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::SyntheticOnFailure *__fastcall Microsoft::Diagnostics::SyntheticOnFailure::`vector deleting destructor'(
        Microsoft::Diagnostics::SyntheticOnFailure *this,
        char a2)
{
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
