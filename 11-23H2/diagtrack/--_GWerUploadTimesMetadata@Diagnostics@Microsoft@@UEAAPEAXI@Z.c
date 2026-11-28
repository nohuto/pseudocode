/*
 * XREFs of ??_GWerUploadTimesMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18021C580
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ??1WerUploadTimesMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18021C548 (--1WerUploadTimesMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

char **__fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::`scalar deleting destructor'(char **this, char a2)
{
  Microsoft::Diagnostics::WerUploadTimesMetadata::~WerUploadTimesMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
