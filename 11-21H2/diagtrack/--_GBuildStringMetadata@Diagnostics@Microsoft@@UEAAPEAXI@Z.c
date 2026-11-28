/*
 * XREFs of ??_GBuildStringMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1802137E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     ??1BuildStringMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x180213770 (--1BuildStringMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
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
