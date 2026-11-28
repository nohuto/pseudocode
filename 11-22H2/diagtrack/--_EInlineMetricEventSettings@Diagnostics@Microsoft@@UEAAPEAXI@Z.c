/*
 * XREFs of ??_EInlineMetricEventSettings@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027FDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1InlineMetricEventSettings@Diagnostics@Microsoft@@UEAA@XZ @ 0x18027F9E4 (--1InlineMetricEventSettings@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::InlineMetricEventSettings *__fastcall Microsoft::Diagnostics::InlineMetricEventSettings::`vector deleting destructor'(
        Microsoft::Diagnostics::InlineMetricEventSettings *this,
        char a2)
{
  Microsoft::Diagnostics::InlineMetricEventSettings::~InlineMetricEventSettings(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
