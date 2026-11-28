/*
 * XREFs of ??_GIMetricEventSettings@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18027EB80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Microsoft::Diagnostics::IMetricEventSettings *__fastcall Microsoft::Diagnostics::IMetricEventSettings::`scalar deleting destructor'(
        Microsoft::Diagnostics::IMetricEventSettings *this,
        char a2)
{
  *(_QWORD *)this = &Microsoft::Diagnostics::IMetricEventSettings::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
