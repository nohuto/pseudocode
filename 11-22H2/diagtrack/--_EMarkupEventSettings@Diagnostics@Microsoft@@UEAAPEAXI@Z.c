/*
 * XREFs of ??_EMarkupEventSettings@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802913E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1MarkupEventSettings@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802910C4 (--1MarkupEventSettings@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::MarkupEventSettings *__fastcall Microsoft::Diagnostics::MarkupEventSettings::`vector deleting destructor'(
        Microsoft::Diagnostics::MarkupEventSettings *this,
        char a2)
{
  Microsoft::Diagnostics::MarkupEventSettings::~MarkupEventSettings(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
