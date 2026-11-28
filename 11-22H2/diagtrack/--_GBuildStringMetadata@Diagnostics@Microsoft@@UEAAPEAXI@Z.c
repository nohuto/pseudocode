/*
 * XREFs of ??_GBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x18021EB40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1BuildStringMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x18021EAD0 (--1BuildStringMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::BuildStringMetadata *__fastcall Microsoft::Diagnostics::BuildStringMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::BuildStringMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::BuildStringMetadata::~BuildStringMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
