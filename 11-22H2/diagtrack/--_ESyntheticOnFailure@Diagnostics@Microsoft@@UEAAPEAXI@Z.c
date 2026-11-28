/*
 * XREFs of ??_ESyntheticOnFailure@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180240850
 * Callers:
 *     <none>
 * Callees:
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180075AD8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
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
