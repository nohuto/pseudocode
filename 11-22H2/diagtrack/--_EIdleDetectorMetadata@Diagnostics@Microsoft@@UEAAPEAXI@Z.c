/*
 * XREFs of ??_EIdleDetectorMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180220770
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     ??1IdleDetectorMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1802206D4 (--1IdleDetectorMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::IdleDetectorMetadata *__fastcall Microsoft::Diagnostics::IdleDetectorMetadata::`vector deleting destructor'(
        Microsoft::Diagnostics::IdleDetectorMetadata *this,
        char a2)
{
  Microsoft::Diagnostics::IdleDetectorMetadata::~IdleDetectorMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
