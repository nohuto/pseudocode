/*
 * XREFs of ??_ELastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18021D7D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18021D798 (--1LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *__fastcall Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::~LastPowerSourceChangeTimeMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
